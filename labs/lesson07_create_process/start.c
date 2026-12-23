#include <windows.h>
#include <stdio.h>

int main(void)
{
    STARTUPINFOA si = {0};              // input: all members start at zero
    si.cb = sizeof(si);                 // the size of the structure
    PROCESS_INFORMATION pi = {0};       // output: Windows fills it in

    char command[] = "cmd.exe /c echo Hello from the child process";

    if (!CreateProcessA(NULL, command, NULL, NULL, FALSE, 0, NULL, NULL, &si, &pi)) {
        printf("CreateProcessA failed: %lu\n", GetLastError());
        return 1;
    }

    printf("Child PID %lu, main thread ID %lu\n", pi.dwProcessId, pi.dwThreadId);

    WaitForSingleObject(pi.hProcess, INFINITE);     // Lesson 15 explains this call
    CloseHandle(pi.hThread);
    CloseHandle(pi.hProcess);
    printf("The child has finished, and both handles are closed\n");
    return 0;
}
