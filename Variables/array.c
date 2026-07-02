#include <stdio.h>

int main() {

    // Reading Array elements from user input.
    double u[5][5];
    printf("Enter 5 by 5 elements for the array:\n");
    for (int i = 0; i<5; i++) {
        for (int j = 0; j<5; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%lf", &u[i][j]);
        }
    }
    printf("Array:\n");
    for (int i = 0; i<5; i++) {
        for (int j = 0; j<5; j++) {
            printf("%lf ", u[i][j]);
        }        printf("\n");
    }

    // Finding min and max elements in the array
    printf("Min and Max elements in the array:\n");
    double min = u[0][0];
    double max = u[0][0];
    for (int i = 0; i<5; i++) {
        for (int j = 0; j<5; j++) {
            if (u[i][j] < min) {
                min = u[i][j];
            }
            if (u[i][j] > max) {
                max = u[i][j];
            }
        }
    }
    printf("Min: %lf\n", min);
    printf("Max: %lf\n", max);

    // Finding Row-wise and Column-wise sum of the array

    return 0;
}

