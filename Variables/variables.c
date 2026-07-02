#include <stdio.h>
#include <complex.h>

int main() {
    int x = -5;
    unsigned int ux = -5;
    long long int llx = -1234567890123456789LL;
    
    float y = 3.14f;
    double pi = 3.141592653589793;
    double n = 1.23e10;
    
    char letter = 'A';
    char name[] = "Raspberry Pi";
    
    double u[3][4] = {
        {1.0, 2.0, 3.0, 4.0},
        {5.0, 6.0, 7.0, 8.0},
        {9.0, 10.0, 11.0, 12.0}
    };
    double complex z = 1.0 + 2.0 * I;

    printf("Integer: %d\n", x);

    printf("Unsigned Integer for x: %u\n", x);
    
    printf("Unsigned Integer: %u\n", ux);

    printf("Signed Integer ux: %d\n", ux);
    
    printf("Long Long Integer: %lld\n", llx);
    
    printf("Size of long long int: %zu bytes\n", sizeof(llx));
    
    printf("Single Precision Float: %f\n", y);
    
    printf("Double Precision Float: %lf\n", pi);
    
    printf("Double Precision Float to 12 decimal places: %.12lf\n", pi);
    
    printf("Scientific Notation: %.3e\n", n);
    
    printf("Size of n: %zu bytes\n", sizeof(n));
    
    printf("Character: %c\n", letter);
    
    printf("String: %s\n", name);
    
    printf("2D Array:\n");
    
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%lf ", u[i][j]);
        }        printf("\n");
    }
    
    printf("Complex Number: %.2lf + %.2lfi\n", creal(z), cimag(z));

    return 0;

}