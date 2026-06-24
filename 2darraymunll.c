#include<stdio.h>

int main() {

    int a[10][10], b[10][10];
    int add[10][10], sub[10][10], mul[10][10];
    float div[10][10];

    int r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of first matrix:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    // Operations
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {

            add[i][j] = a[i][j] + b[i][j];
            sub[i][j] = a[i][j] - b[i][j];
            mul[i][j] = a[i][j] * b[i][j];

            if(b[i][j] != 0)
                div[i][j] = (float)a[i][j] / b[i][j];
            else
                div[i][j] = 0;  // avoid division by zero
        }
    }

    // Display results
    printf("\nAddition Matrix:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("%d ", add[i][j]);
        }
        printf("\n");
    }

    printf("\nSubtraction Matrix:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("%d ", sub[i][j]);
        }
        printf("\n");
    }

    printf("\nMultiplication Matrix:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("%d ", mul[i][j]);
        }
        printf("\n");
    }

    printf("\nDivision Matrix:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("%.2f ", div[i][j]);
        }
        printf("\n");
    }

    return 0;
}