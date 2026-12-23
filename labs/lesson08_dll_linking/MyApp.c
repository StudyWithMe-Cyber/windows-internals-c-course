#include <stdio.h>

__declspec(dllimport)
int Add(int a, int b);

int main(void)
{
    int result = Add(10, 20);

    printf("Result: %d\n", result);

    return 0;
}
