#include <stdio.h>

int main(void)
{
    unsigned int rights = 0x5;                 // put a number from an alert here

    // For four hex digits, such as 0x1010, start at bit 15.
    for (int bit = 7; bit >= 0; bit--)
        printf("%u", (rights >> bit) & 1);     // move the bit to the last place, keep only that one
    printf("\n");
    return 0;
}
