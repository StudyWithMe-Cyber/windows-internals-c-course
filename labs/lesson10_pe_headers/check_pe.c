#include <windows.h>
#include <stdio.h>

int main(void)
{
    HMODULE module = LoadLibraryA("MyDLL.dll");
    if (module == NULL) {
        printf("LoadLibraryA failed: %lu\n", GetLastError());
        return 1;
    }

    BYTE *base = (BYTE *)module;                          // the module base
    IMAGE_DOS_HEADER *dos = (IMAGE_DOS_HEADER *)base;     // read it as a structure

    if (dos->e_magic == IMAGE_DOS_SIGNATURE) {            // 0x5A4D, "MZ"
        DWORD *signature = (DWORD *)(base + dos->e_lfanew);
        if (*signature == IMAGE_NT_SIGNATURE)             // 0x00004550, "PE\0\0"
            printf("Valid MZ and PE signatures\n");
    }

    FreeLibrary(module);
    return 0;
}
