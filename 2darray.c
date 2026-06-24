#include <stdio.h>

int main()
{
    int marks[5][3];
    int total[5];
    float avg[5];
    int i, j;

    int topper = 0;

    // Input marks
    for(i = 0; i < 5; i++)
    {
        total[i] = 0;

        printf("\nEnter marks of Student %d\n", i + 1);

        for(j = 0; j < 3; j++)
        {
            printf("Subject %d: ", j + 1);
            scanf("%d", &marks[i][j]);

            total[i] = total[i] + marks[i][j];
        }

        avg[i] = total[i] / 3.0;
    }

    // Find topper
    for(i = 1; i < 5; i++)
    {
        if(total[i] > total[topper])
        {
            topper = i;
        }
    }

    // Print result
    for(i = 0; i < 5; i++)
    {
        printf("\nStudent %d", i + 1);
        printf("\nTotal = %d", total[i]);
        printf("\nAverage = %.2f\n", avg[i]);
    }

    // Print topper
    printf("\nTopper is Student %d", topper + 1);
    printf("\nTopper Total = %d", total[topper]);

    return 0;
}