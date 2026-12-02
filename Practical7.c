#include <stdio.h>

int main()
{
    int a = 15, b = 6;

    printf("Arithmetic:\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);

    printf("\nRelational:\n");
    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);

    printf("\nLogical:\n");
    printf("(a > b && b > 0) = %d\n", a > b && b > 0);
    printf("(a > b || b < 0) = %d\n", a > b || b < 0);

    printf("\nAssignment:\n");
    a += 5;
    printf("a += 5 = %d\n", a);

    printf("\nIncrement/Decrement:\n");
    a++;
    printf("a++ = %d\n", a);
    a--;
    printf("a-- = %d\n", a);

    printf("\nBitwise:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);

    return 0;
}
