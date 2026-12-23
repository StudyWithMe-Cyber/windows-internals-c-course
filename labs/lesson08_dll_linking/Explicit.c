// Loads MyDLL.dll by hand. It does not need libMyDLL.a.
// Build: gcc Explicit.c -o Explicit.exe
#include <windows.h>
#include <stdio.h>

typedef int (*AddFunction)(int, int);

int main(void)
{
    HMODULE module = LoadLibraryA("MyDLL.dll");
    if (module == NULL) {
        printf("LoadLibraryA failed: %lu\n", GetLastError());
        return 1;
    }

    AddFunction add = (AddFunction)GetProcAddress(module, "Add");
    if (add == NULL) {
        printf("GetProcAddress failed: %lu\n", GetLastError());
        FreeLibrary(module);
        return 1;
    }

    printf("Module base: %p\n", (void *)module);
    printf("Add is at:   %p\n", (void *)add);
    printf("RVA of Add:  0x%llx\n", (unsigned long long)((BYTE *)add - (BYTE *)module));
    printf("Result: %d\n", add(10, 20));

    FreeLibrary(module);
    return 0;
}
