#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary;
    int marks[3];
};

int main()
{
    struct Employee e[5];
    int i, j;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter name: ");
        scanf("%s", e[i].name);

        printf("Enter salary: ");
        scanf("%f", &e[i].salary);

        printf("Enter performance scores in 3 months:\n");
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &e[i].marks[j]);
        }
    }

    printf("\nEmployee Information:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        printf("\nSalary: %.2f", e[i].salary);

        printf("\nPerformance Scores: ");
        for(j = 0; j < 3; j++)
        {
            printf("%d ", e[i].marks[j]);
        }

        printf("\n");
    }

    return 0;
}

