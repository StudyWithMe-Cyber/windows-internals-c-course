![Windows Internals & C: free PDF lessons, questions and labs, by Study With Me Cyber](assets/cover.png)

# Windows Internals & C

**A free course for cybersecurity, from your first line of C to investigating a Windows process.**

Your tool shows a red alert: *possible process injection*. Which memory was changed? What ran inside? Is it real?
To answer that, you need to know what happens inside Windows. In this course you write the code yourself, watch what it does in memory, and learn to find it as a defender.

This repository holds the **PDF lessons** and the [**lab code**](labs/README.md). Each lesson explains one topic with small programs, diagrams, questions with full answers, and a lab. The videos appear step by step on the YouTube channel [**Study With Me Cyber**](https://www.youtube.com/@StudyWithMeCyber).

## Who is it for?

- **SOC analysts** who want to understand an alert, and not only close it
- **Future malware analysts and threat hunters** who need the foundation first
- **Developers** who want to move into security. Many comparisons use JavaScript and Node.js

## What you need

| | |
|---|---|
| **Computer** | 64-bit Windows 10 or 11. Mac and Linux work with small changes, see the compiler setup |
| **Compiler** | GCC, Clang or Microsoft C, all free to download: [**Compiler setup (PDF)**](phase-1/compiler-setup.pdf) |
| **Knowledge** | Basic programming in any language: variables, loops and functions |
| **For the later injection labs** | An isolated Windows virtual machine. [FLARE-VM](https://github.com/mandiant/flare-vm) is one option, but not required |

You do **not** need C, assembly or security experience. New to C? Start with Lesson 0.

## Videos

Watch the [**playlist**](https://www.youtube.com/playlist?list=PLHzH5LLCPxNo), or pick one:

| Video | Length |
|---|---|
| [Start here: what the course is about](https://youtu.be/arKoIpj57FE) | 1:24 |
| [Lesson 0.1: Your first program, bytes and hex](https://youtu.be/b0eFlCQ7e98) | 10:06 |
| [Lesson 0.2: Bit flags and access rights](https://youtu.be/uAi0TTpDiM0) | 8:45 |
| [Short: This photo is not a photo](https://youtube.com/shorts/Ot5rHwRGcCc) | 0:51 |
| [Lesson 1: Pointers](https://youtu.be/f0fFLf90KxY) | 11:15 |
| [Short: Same address + 3, two results](https://youtube.com/shorts/jC_Qco-zenM) | 0:46 |
| [Lesson 2: Structures and padding](https://youtu.be/DsADBa8mgVg) | 10:49 |
| [Short: Same members, 24 or 16 bytes?](https://youtube.com/shorts/EjCmaI-kpkM) | 0:46 |

More lessons follow.

## Lessons

### Phase 1: C and the Windows API

| # | Lesson | You learn |
|---|---|---|
| | [Compiler setup](phase-1/compiler-setup.pdf) | Install GCC, Clang or Microsoft C, and the commands for each |
| 0 | [C fundamentals](phase-1/lesson-00-c-fundamentals.pdf) | Compiling, types, hex, flags, loops, functions, arrays |
| 1 | [Pointers](phase-1/lesson-01-pointers.pdf) | Addresses, pointer arithmetic, strings, pointer to pointer |
| 2 | [Structures and padding](phase-1/lesson-02-structures-and-padding.pdf) | Offsets, alignment, `sizeof`, packing |
| 3 | [Stack and heap](phase-1/lesson-03-stack-and-heap.pdf) | Where data lives, `malloc`, use after free |
| 4 | [malloc and VirtualAlloc](phase-1/lesson-04-malloc-and-virtualalloc.pdf) | Pages, reserve and commit, memory protection |
| 5 | [Function pointers](phase-1/lesson-05-function-pointers.pdf) | Callbacks, `LoadLibrary`, `GetProcAddress` |
| 6 | [Windows types and handles](phase-1/lesson-06-types-and-handles.pdf) | `DWORD` to `LPCWSTR`, PID and handle, `OpenProcess` |
| 7 | [Windows structures and APIs](phase-1/lesson-07-windows-structures-and-apis.pdf) | `CreateProcess`, input and output structures |
| 8 | [DLL fundamentals](phase-1/lesson-08-dll-fundamentals.pdf) | Exports, linking, the Import Address Table, ASLR |
| 9 | [PE sections](phase-1/lesson-09-pe-sections.pdf) | `.text`, `.data`, `.bss`, permissions, reading `objdump` |
| 10 | [PE headers](phase-1/lesson-10-pe-headers.pdf) *(part 1, in progress)* | From `MZ` to the PE signature by hand |

### Planned

- **Rest of phase 1:** import and export tables, relocations, memory, process and thread APIs, a first injection lab
- **Phase 2, assembly:** registers, the stack, the x64 calling convention
- **Phase 3, Windows internals:** processes, threads, virtual memory, the loader, injection techniques
- **Phase 4, investigation:** WinDbg, Volatility, YARA and Sigma

## How to use a lesson

1. Watch the video if there is one, or start directly with the PDF.
2. Stop at each question. Write down your answer **and your reasoning**, then read on.
3. Type the lab program yourself, build it with your compiler, and say what it will print before you run it. If it does not build, compare it with the file in [labs](labs/README.md).

## Quick start

```powershell
winget install --id BrechtSanders.WinLibs.POSIX.UCRT -e
```

Open PowerShell again, save the first program of Lesson 0 as `hello.c`, or download [the lab version](labs/lesson00_c_basics/hello.c), and run:

```powershell
gcc -Wall -Wextra hello.c -o hello.exe
.\hello.exe
```

For Clang, Microsoft C, Mac or Linux, see the [compiler setup](phase-1/compiler-setup.pdf). The lab programs were built and run with GCC, Clang and Microsoft C on Windows.

## Safety

This course is for learning and defence. Run injection labs only inside an isolated virtual machine, on programs that you started yourself. Never use these techniques on systems without permission.

## Found a mistake?

Please [open an issue](https://github.com/StudyWithMe-Cyber/windows-internals-c-course/issues) with the lesson number and the section.

## License

- **Lessons (text and diagrams):** [Creative Commons Attribution-NonCommercial-ShareAlike 4.0](https://creativecommons.org/licenses/by-nc-sa/4.0/). You may share and adapt them if you give credit, do not sell them, and use the same license.
- **Example code in the lessons and in `labs/`:** MIT, so you can use it in your own programs.

Details: [LICENSE.md](LICENSE.md). Windows is a trademark of Microsoft. This course is not connected with Microsoft.
