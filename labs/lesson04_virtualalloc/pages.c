#include <windows.h>
#include <stdio.h>

int main(void)
{
    SYSTEM_INFO info;
    GetSystemInfo(&info);
    printf("Page size: %lu, allocation granularity: %lu\n",
           info.dwPageSize, info.dwAllocationGranularity);

    SIZE_T size = 16 * (SIZE_T)info.dwPageSize;
    BYTE *memory = VirtualAlloc(NULL, size, MEM_RESERVE, PAGE_NOACCESS);
    if (memory == NULL) {
        printf("Reserve failed: %lu\n", GetLastError());
        return 1;
    }

    // Commit only the first page of the reservation.
    if (VirtualAlloc(memory, info.dwPageSize, MEM_COMMIT, PAGE_READWRITE) == NULL) {
        printf("Commit failed: %lu\n", GetLastError());
        VirtualFree(memory, 0, MEM_RELEASE);
        return 1;
    }

    memory[0] = 42;                        // works: this page is committed
    printf("memory[0] = %d, memory[1] = %d\n", memory[0], memory[1]);
    // memory[info.dwPageSize] = 42;       // would crash: this page is only reserved

    if (!VirtualFree(memory, 0, MEM_RELEASE))
        printf("Release failed: %lu\n", GetLastError());
    return 0;
}
