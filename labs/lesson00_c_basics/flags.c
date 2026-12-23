#include <stdio.h>

#define CAN_READ    0x1
#define CAN_WRITE   0x2
#define CAN_EXECUTE 0x4

int main(void)
{
    unsigned int rights = CAN_READ | CAN_EXECUTE;     // switch two bits on
    printf("rights = 0x%X\n", rights);

    if (rights & CAN_WRITE)
        printf("writing is allowed\n");
    else
        printf("writing is not allowed\n");

    rights = rights | CAN_WRITE;                      // switch one bit on
    rights = rights & ~CAN_EXECUTE;                   // switch one bit off
    printf("rights = 0x%X\n", rights);

    printf("the last 8 bits: ");
    for (int bit = 7; bit >= 0; bit--)
        printf("%u", (rights >> bit) & 1);
    printf("\n");
    return 0;
}
