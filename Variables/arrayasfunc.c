#include <stdio.h>

void read_array(int rows, int cols,double u[rows][cols]) {
    printf("Enter %d by %d elements for the array:\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Element [%d][%d]:", i+1, j+1);
            scanf("%lf", &u[i][j]);
        }
    }
}

void print_array(int rows, int cols, double u[rows][cols]) {
    printf("Array:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%lf ", u[i][j]);
        }
        printf("\n");
    }
}

void min_max(int rows, int cols, double u[rows][cols], double *min, double *max) {
    *min = u[0][0];
    *max = u[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (u[i][j] < *min) {
                *min = u[i][j];
            }
            if (u[i][j] > *max) {
                *max = u[i][j];
            }
        }
    }
}

void row_col_sum(int rows, int cols, double u[rows][cols], double row_sum[rows], double col_sum[cols]) {
    for (int i = 0; i < rows; i++) {
        row_sum[i] = 0;
        for (int j = 0; j < cols; j++) {
            row_sum[i] += u[i][j];
        }
    }
    for (int j = 0; j < cols; j++) {
        col_sum[j] = 0;
        for (int i = 0; i < rows; i++) {
            col_sum[j] += u[i][j];
        }
    }
}

void diagonal_sum(int rows, int cols, double u[rows][cols], double *diag_sum) {
    *diag_sum = 0;
    for (int i = 0; i < rows && i < cols; i++) {
        *diag_sum += u[i][i];
    }
}

void print_row_col_sum(int rows, int cols, double row_sum[rows], double col_sum[cols]) {
    printf("Row-wise sum:\n");
    for (int i = 0; i < rows; i++) {
        printf("%lf ", row_sum[i]);
        printf("\n");
    }
    printf("Column-wise sum:\n");
    for (int j = 0; j < cols; j++) {
        printf("%lf ", col_sum[j]);
    }
    printf("\n");
}

void anti_diagonal_sum(int rows, int cols, double u[rows][cols], double *anti_diag_sum) {
    *anti_diag_sum = 0;
    for (int i = 0; i < rows && i < cols; i++) {
        *anti_diag_sum += u[i][cols - 1 - i];
    }
}

void transpose(int rows, int cols, double u[rows][cols], double transposed[cols][rows]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            transposed[j][i] = u[i][j];
        }
    }
}

int main() {
    double u[5][5];
    read_array(5, 5, u);
    print_array(5, 5, u);

    double min, max;
    min_max(5, 5, u, &min, &max);
    printf("Min: %lf\n", min);
    printf("Max: %lf\n", max);

    double row_sum[5], col_sum[5];
    row_col_sum(5, 5, u, row_sum, col_sum);
    print_row_col_sum(5, 5, row_sum, col_sum);

    double diag_sum;
    diagonal_sum(5, 5, u, &diag_sum);
    printf("Sum of diagonal elements: %lf\n", diag_sum);

    double anti_diag_sum;
    anti_diagonal_sum(5, 5, u, &anti_diag_sum);
    printf("Sum of anti-diagonal elements: %lf\n", anti_diag_sum);

    double transposed[5][5];
    transpose(5, 5, u, transposed); 
    printf("Transposed ");
    print_array(5, 5, transposed);
    return 0;
}