
#include <stdio.h>

struct Student
{
    char name[50];
    int id;
    float percentage;
};

int main()
{
    struct Student s[100];
    struct Student *ptr;
    int n, i, max = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    ptr = s;

    // Input student details
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Enter name: ");
        scanf(" %49[^\n]", (ptr + i)->name);

        printf("Enter ID: ");
        scanf("%d", &(ptr + i)->id);

        printf("Enter percentage: ");
        scanf("%f", &(ptr + i)->percentage);
    }

    // Find highest percentage
    for(i = 1; i < n; i++)
    {
        if((ptr + i)->percentage > (ptr + max)->percentage)
        {
            max = i;
        }
    }

    // Display student with highest percentage
    printf("\nStudent with highest percentage:\n");

    printf("Name: %s\n", (ptr + max)->name);
    printf("ID: %d\n", (ptr + max)->id);
    printf("Percentage: %.2f\n", (ptr + max)->percentage);

    return 0;
}
