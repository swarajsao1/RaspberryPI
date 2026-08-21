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
    double row_sum[5] = {0}; // row_sum = {0, 0, 0, 0, 0}
    double col_sum[5] = {0}; // col_sum = {0, 0, 0, 0, 0}
    for (int i = 0; i<5; i++) {
        for (int j = 0; j<5; j++) {
            row_sum[i] += u[i][j];
            col_sum[j] += u[i][j];
        }
    }
    printf("Row-wise sum:\n");
    for (int i = 0; i<5; i++) {
        printf("%lf ", row_sum[i]);
        printf("\n");
    }
    printf("Column-wise sum:\n");
    for (int i = 0; i<5; i++) {
        printf("%lf ", col_sum[i]);
    }
    printf("\n");

    // Finding the sum of diagonal elements of the array
    double diag_sum = 0;
    for (int i = 0; i<5; i++) {
        diag_sum += u[i][i];
    }
    printf("Sum of diagonal elements: %lf\n", diag_sum);

    // Finding the sum of anti-diagonal elements of the array
    double anti_diag_sum = 0;
    for (int i = 0; i<5; i++) {
        anti_diag_sum += u[i][4 - i];
    }
    printf("Sum of anti-diagonal elements: %lf\n", anti_diag_sum);

    // Finding transpose of the array
    double transpose[5][5];
    for (int i = 0; i<5; i++) {
        for (int j = 0; j<5; j++) {
            transpose[j][i] = u[i][j];
        }
    }
    printf("Transpose of the array:\n");
    for (int i = 0; i<5; i++) {
        for (int j = 0; j<5; j++) {
            printf("%lf ", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}

