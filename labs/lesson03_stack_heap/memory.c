#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>     // uintptr_t: a number that is large enough for an address

// ----- 1. The stack: one frame for each call -----
void second(void)
{
    int inner = 2;
    printf("  second: inner is at %p, value %d\n", (void *)&inner, inner);
}

void first(void)
{
    int outer = 1;
    printf("  first:  outer is at %p, value %d\n", (void *)&outer, outer);
    second();
}

// ----- 2. The heap: the block lives longer than this function -----
int *make_number(int value)
{
    int *p = malloc(sizeof(int));
    if (p != NULL)
        *p = value;
    return p;                         // the caller must free it
}

int main(void)
{
    printf("first calls second:\n");
    first();
    printf("main calls second directly:\n");
    second();

    int local = 10;
    int *number = make_number(20);
    if (number == NULL) {
        printf("malloc failed\n");
        return 1;
    }
    printf("\nlocal  is at %p (stack), value %d\n", (void *)&local, local);
    printf("number is at %p (stack)\n", (void *)&number);
    printf("number points to %p (heap), value %d\n", (void *)number, *number);

    // ----- 3. Does malloc use a freed block again? -----
    uintptr_t old = (uintptr_t)number;    // remember the address as a plain number, before free
    free(number);
    number = NULL;

    int *next = malloc(sizeof(int));
    if (next == NULL) {
        printf("malloc failed\n");
        return 1;
    }
    printf("\nfreed block: 0x%llX\n", (unsigned long long)old);
    printf("new block:   0x%llX\n", (unsigned long long)(uintptr_t)next);
    printf("%s\n", old == (uintptr_t)next ? "The same block again!" : "Another block this time.");
    free(next);
    return 0;
}
