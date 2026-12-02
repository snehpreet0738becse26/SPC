#include <stdio.h>

int main()
{
    int a = 35, b = 20, c = 50;
    int max;

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum = %d\n", max);

    float x = 18.65;
    int y;

    y = (int)x;

    printf("Float value = %.2f\n", x);
    printf("After type casting = %d\n", y);

    char ch = 'K';
    int value = (int)ch;

    printf("Character = %c\n", ch);
    printf("ASCII value = %d\n", value);

    return 0;
} 


