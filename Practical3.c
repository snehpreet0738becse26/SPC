#include <stdio.h>

#define PI 3.14

int main()
{
    
    float radius = 5;
    float area;

    area = PI * radius * radius;

    printf("Radius = %.2f\n", radius);
    printf("Area = %.2f", area);

    return 0;
}
