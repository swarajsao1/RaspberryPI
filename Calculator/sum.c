#include <stdio.h>

int main() {
    //int num1, num2, sum;
    //printf("Enter the first number: ");
    //scanf("%d", &num1);
    
    //printf("Enter the second number: ");
    //scanf("%d", &num2);
    //sum = num1 + num2;
    
    //printf("The sum of %d and %d is: %d\n", num1, num2, sum);
    
    double x, y;

    printf("Enter the two numbers: ");
    scanf("%lf %lf", &x, &y);

    printf("The sum of %lf and %lf is: %lf\n", x, y, x + y);

    return 0;
}