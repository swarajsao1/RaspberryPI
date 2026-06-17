#include <stdio.h>

double FtoC(double celsius) {
        return (celsius * 9/5) + 32;
    }

int main() {
    double celsius, fahrenheit;
    printf("Enter temperature in Celsius: ");
    scanf("%lf", &celsius);


    fahrenheit = FtoC(celsius);
    printf("%.2lf Celsius = %.2lf Fahrenheit\n", celsius, fahrenheit);

    return 0;
}