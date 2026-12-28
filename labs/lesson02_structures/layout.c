#include <stdio.h>
#include <stddef.h>     // offsetof
#include <string.h>     // memset
#include <windows.h>    // PROCESS_INFORMATION

struct Employee { int id; int age; };

struct Small    { char a; int b; };                      // rule 1
struct Turned   { int b; char a; };                      // rule 2
struct Test     { char a; char b; int c; short d; };     // both rules

struct Example  { char a; double b; int c; };
struct Sorted   { double b; int c; char a; };

struct Record   { short type; int pid; char alive; };
struct Better   { int pid; short type; char alive; };

#pragma pack(push, 1)
struct Packed   { char a; double b; int c; };
#pragma pack(pop)

void birthday(struct Employee *e) { e->age++; }

int main(void)
{
    struct Employee employee = { 7, 30 };
    birthday(&employee);
    printf("id %d, age %d\n", employee.id, employee.age);
    printf("employee starts at %p, age is at %p\n\n", (void *)&employee, (void *)&employee.age);

    printf("Small:   size %zu, b at %zu\n", sizeof(struct Small), offsetof(struct Small, b));
    printf("Turned:  size %zu, a at %zu\n", sizeof(struct Turned), offsetof(struct Turned, a));
    printf("Test:    size %zu, c at %zu, d at %zu\n",
           sizeof(struct Test), offsetof(struct Test, c), offsetof(struct Test, d));
    printf("Example: size %zu, b at %zu, c at %zu\n",
           sizeof(struct Example), offsetof(struct Example, b), offsetof(struct Example, c));
    printf("Sorted:  size %zu, c at %zu, a at %zu\n",
           sizeof(struct Sorted), offsetof(struct Sorted, c), offsetof(struct Sorted, a));
    printf("Record:  size %zu, pid at %zu, alive at %zu\n",
           sizeof(struct Record), offsetof(struct Record, pid), offsetof(struct Record, alive));
    printf("Better:  size %zu, type at %zu, alive at %zu\n",
           sizeof(struct Better), offsetof(struct Better, type), offsetof(struct Better, alive));
    printf("Packed:  size %zu\n\n", sizeof(struct Packed));

    PROCESS_INFORMATION info;
    memset(&info, 0, sizeof(info));     // every byte is zero
    printf("PROCESS_INFORMATION: size %zu\n", sizeof(info));
    printf("hProcess at %zu, hThread at %zu, dwProcessId at %zu, dwThreadId at %zu\n",
           offsetof(PROCESS_INFORMATION, hProcess), offsetof(PROCESS_INFORMATION, hThread),
           offsetof(PROCESS_INFORMATION, dwProcessId), offsetof(PROCESS_INFORMATION, dwThreadId));
    printf("dwProcessId after memset: %lu\n", info.dwProcessId);
    return 0;
}
