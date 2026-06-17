#include <iostream>
#include <iomanip>
#include <complex>

using namespace std;

int main() {
    int x = -5;
    unsigned int ux = 5;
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

    complex<double> z(1.0, 2.0);

    cout << "Integer: " << x << endl;
    cout << "Unsigned Integer for x: "
         << static_cast<unsigned int>(x) << endl;

    cout << "Unsigned Integer: " << ux << endl;

    cout << "Long Long Integer: " << llx << endl;
    cout << "Size of long long int: "
         << sizeof(llx) << " bytes" << endl;

    cout << "Single Precision Float: " << y << endl;

    cout << "Double Precision Float: "
         << pi << endl;

    cout << fixed << setprecision(12);
    cout << "Double Precision Float to 12 decimal places: "
         << pi << endl;

    cout << scientific << setprecision(3);
    cout << "Scientific Notation: "
         << n << endl;

    cout << "Size of n: "
         << sizeof(n) << " bytes" << endl;

    cout << "Character: "
         << letter << endl;

    cout << "String: "
         << name << endl;

    cout << "\n2D Array:\n";

    for(int i=0;i<3;i++) {
        for(int j=0;j<4;j++) {
            cout << fixed
                 << setprecision(2)
                 << u[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nComplex Number: "
         << fixed
         << setprecision(2)
         << real(z)
         << " + "
         << imag(z)
         << "i" << endl;

    return 0;
}