#include <stdio.h>

int main(void)
{
    int age = 30;
    double price = 9.99;
    char grade = 'A';
    unsigned char byte = 255;

    printf("age %d, price %.2f, grade %c\n", age, price, grade);
    printf("The letter %c is stored as the number %d\n", grade, grade);
    printf("int: %zu bytes, double: %zu bytes\n", sizeof(int), sizeof(double));

    byte = byte + 1;                  // one more than the largest value
    printf("255 + 1 in one byte: %d\n", byte);

    printf("255 in hex: 0x%X, 0x40 in decimal: %d\n", 255, 0x40);
    return 0;
}
