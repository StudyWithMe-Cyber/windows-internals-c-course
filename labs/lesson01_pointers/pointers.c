#include <stdio.h>

void set_to_zero(int *p)              { *p = 0; }         // changes the caller's integer
void point_to(int **pp, int *target)  { *pp = target; }   // changes the caller's pointer

int main(void)
{
    int a = 100, b = 200;
    int *ptr = &a;
    printf("a = %d, stored at %p\n", a, (void *)&a);

    *ptr = 500;
    ptr = &b;
    *ptr = 900;
    printf("a = %d, b = %d\n", a, b);

    int numbers[3] = { 10, 20, 30 };
    int *n = numbers;
    printf("%d %d\n", *(n + 1), n[2]);

    char text[] = "SOC";
    for (char *c = text; *c != '\0'; c++)
        printf("%c at %p\n", *c, (void *)c);

    point_to(&ptr, &a);
    set_to_zero(ptr);
    printf("a = %d\n", a);
    return 0;
}
