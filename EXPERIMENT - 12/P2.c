#include <stdio.h>
int main()
{
    FILE *fp;
    int n, num, i, sum = 0;
    float avg;
  
    fp = fopen("numbers.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }
    printf("Enter how many numbers: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }
    fclose(fp);

    fp = fopen("numbers.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }
    for (i = 0; i < n; i++)
    {
        fscanf(fp, "%d", &num);
        sum = sum + num;
    }

    fclose(fp);
    avg = (float)sum / n;

    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f\n", avg);

    return 0;
}