#include <windows.h>
#include <stdio.h>

typedef int   (*MathOperation)(int, int);
typedef DWORD (WINAPI *GetPidFunction)(void);

int Add(int a, int b)      { return a + b; }
int Multiply(int a, int b) { return a * b; }

// A callback: the caller decides which function runs.
void calculate(MathOperation operation, int a, int b)
{
    printf("Result: %d\n", operation(a, b));
}

int main(void)
{
    calculate(Add, 5, 4);
    calculate(Multiply, 5, 4);

    HMODULE module = LoadLibraryA("kernel32.dll");
    if (module == NULL) {
        printf("LoadLibraryA failed: %lu\n", GetLastError());
        return 1;
    }

    GetPidFunction getPid = (GetPidFunction)GetProcAddress(module, "GetCurrentProcessId");
    if (getPid == NULL) {
        printf("GetProcAddress failed: %lu\n", GetLastError());
        FreeLibrary(module);
        return 1;
    }

    printf("Resolved address: %p\n", (void *)getPid);   // nothing has run yet
    printf("Process ID: %lu\n", getPid());              // now it runs

    FreeLibrary(module);
    return 0;
}
