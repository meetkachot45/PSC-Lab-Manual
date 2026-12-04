#include <stdio.h>

union AgeInfo
{
    struct
    {
        int day, month, year;
    } dob;

    int age;
};

struct Person
{
    char name[50];
    union AgeInfo info;
};

int main()
{
    struct Person p[10];
    int i, age, currentYear;

   
    time_t t = time(NULL);
    struct tm *today = localtime(&t);

    currentYear = today->tm_year + 1900;

    for (i = 0; i < 10; i++)
    {
        printf("\nEnter details of person %d\n", i + 1);

        printf("Enter name: ");
        scanf(" %49[^\n]", p[i].name);

        printf("Enter birth date (DD MM YYYY): ");
        scanf("%d %d %d",
              &p[i].info.dob.day,
              &p[i].info.dob.month,
              &p[i].info.dob.year);

        age = currentYear - p[i].info.dob.year;

        printf("\nName: %s\n", p[i].name);

        if (age <= 18)
        {
            printf("Birth Date: %02d-%02d-%04d\n",
                   p[i].info.dob.day,
                   p[i].info.dob.month,
                   p[i].info.dob.year);
        }
        else if (age <= 60)
        {
            p[i].info.age = age;

            printf("Age: %d years\n", p[i].info.age);
        }
        else
        {
            printf("Old person\n");
        }
    }

    return 0;
}