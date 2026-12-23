#include <windows.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    // Use the PID from the command line, or our own process.
    DWORD pid = (argc > 1) ? strtoul(argv[1], NULL, 10) : GetCurrentProcessId();

    HANDLE process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (process == NULL) {
        DWORD error = GetLastError();          // read it at once
        printf("OpenProcess failed for PID %lu, error %lu\n", pid, error);
        return 1;
    }

    printf("PID %lu, handle value %p\n", pid, (void *)process);

    if (!CloseHandle(process))
        printf("CloseHandle failed: %lu\n", GetLastError());
    printf("The handle is closed. The process still runs.\n");

    char    narrow[] = "ABC";
    wchar_t wide[]   = L"ABC";
    printf("narrow: %zu bytes, wide: %zu bytes\n", sizeof(narrow), sizeof(wide));
    return 0;
}
