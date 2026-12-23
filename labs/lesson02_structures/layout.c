#include <stdio.h>
#include <stddef.h>

struct Employee { int id; int age; };
struct Test     { char a; char b; int c; short d; };
struct Example  { char a; double b; int c; };
struct Sorted   { double b; int c; char a; };

#pragma pack(push, 1)
struct Packed   { char a; double b; int c; };
#pragma pack(pop)

void birthday(struct Employee *e) { e->age++; }

int main(void)
{
    struct Employee employee = { 7, 30 };
    birthday(&employee);
    printf("id %d, age %d\n", employee.id, employee.age);

    printf("Test:    size %zu, c at %zu, d at %zu\n",
           sizeof(struct Test), offsetof(struct Test, c), offsetof(struct Test, d));
    printf("Example: size %zu, b at %zu, c at %zu\n",
           sizeof(struct Example), offsetof(struct Example, b), offsetof(struct Example, c));
    printf("Sorted:  size %zu\n", sizeof(struct Sorted));
    printf("Packed:  size %zu\n", sizeof(struct Packed));
    return 0;
}
