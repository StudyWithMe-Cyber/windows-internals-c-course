# Lab code

The programs from the lessons, ready to build. To get them all: on the [main page](https://github.com/StudyWithMe-Cyber/windows-internals-c-course), **Code**, then **Download ZIP**.

You learn more if you type a program yourself first, and say what it will print. Use these files to compare, or when something does not build. The PDF of each lesson explains the code and the expected results.

| Lesson | Programs | Shows |
|---|---|---|
| [0 C fundamentals](../phase-1/lesson-00-c-fundamentals.pdf) | [first.c](lesson00_c_basics/first.c), [hello.c](lesson00_c_basics/hello.c), [show_bits.c](lesson00_c_basics/show_bits.c), [flags.c](lesson00_c_basics/flags.c), [failed_logins.c](lesson00_c_basics/failed_logins.c) | Types and hex, bit flags, a loop with a function |
| [1 Pointers](../phase-1/lesson-01-pointers.pdf) | [pointers.c](lesson01_pointers/pointers.c) | Reading and writing through a pointer |
| [2 Structures and padding](../phase-1/lesson-02-structures-and-padding.pdf) | [layout.c](lesson02_structures/layout.c) | Sizes and offsets of structures |
| [3 Stack and heap](../phase-1/lesson-03-stack-and-heap.pdf) | [memory.c](lesson03_stack_heap/memory.c) | Addresses on the stack and on the heap |
| [4 malloc and VirtualAlloc](../phase-1/lesson-04-malloc-and-virtualalloc.pdf) | [pages.c](lesson04_virtualalloc/pages.c) | Reserve, commit and release memory |
| [5 Function pointers](../phase-1/lesson-05-function-pointers.pdf) | [resolve.c](lesson05_function_pointers/resolve.c) | A callback, and finding a function by name |
| [6 Windows types and handles](../phase-1/lesson-06-types-and-handles.pdf) | [open.c](lesson06_handles/open.c) | Open a process and close the handle |
| [7 Windows structures and APIs](../phase-1/lesson-07-windows-structures-and-apis.pdf) | [start.c](lesson07_create_process/start.c) | Start a program and wait for it |
| [8 DLL fundamentals](../phase-1/lesson-08-dll-fundamentals.pdf) | [MyDLL.c](lesson08_dll_linking/MyDLL.c), [MyApp.c](lesson08_dll_linking/MyApp.c), [Explicit.c](lesson08_dll_linking/Explicit.c), [build.ps1](lesson08_dll_linking/build.ps1) | A DLL, and two ways to use it |
| [9 PE sections](../phase-1/lesson-09-pe-sections.pdf) | uses `MyDLL.dll` from Lesson 8 | |
| [10 PE headers](../phase-1/lesson-10-pe-headers.pdf) | [check_pe.c](lesson10_pe_headers/check_pe.c) | Check the `MZ` and `PE` signatures. Copy `MyDLL.dll` from Lesson 8 into the same folder first |

## Build one program

Open PowerShell in the folder of the lesson. For example, for Lesson 1:

| Compiler | Command |
|---|---|
| GCC | `gcc -Wall -Wextra pointers.c -o pointers.exe` |
| Clang | `clang -Wall -Wextra pointers.c -o pointers.exe` |
| Microsoft C, in the x64 Native Tools Command Prompt | `cl /W4 pointers.c` |

Then run it with `.\pointers.exe`. No compiler yet? See the [compiler setup](../phase-1/compiler-setup.pdf).

- **Lesson 8** needs its programs built in the right order. The PDF has the commands for each compiler. `build.ps1` does the first two steps with GCC.
- **`resolve.c` and `Explicit.c`:** GCC may warn about a cast between function types. The programs still work.
- **Lessons 4 to 10** use the Windows API, so they run only on Windows.

The code is under the MIT License, see [LICENSE.md](../LICENSE.md).
