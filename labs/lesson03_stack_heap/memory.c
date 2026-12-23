#include <stdio.h>
#include <stdlib.h>

int *make_number(int value)
{
    int *p = malloc(sizeof(int));     // the block outlives this function
    if (p != NULL)
        *p = value;
    return p;                         // the caller must free it
}

int main(void)
{
    int local = 10;
    int *number = make_number(20);
    if (number == NULL) {
        printf("malloc failed\n");
        return 1;
    }

    printf("local  is at %p (stack)\n", (void *)&local);
    printf("number is at %p (stack)\n", (void *)&number);
    printf("number points to %p (heap), value %d\n", (void *)number, *number);

    free(number);
    number = NULL;
    return 0;
}
