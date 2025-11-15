#include <iostream>
#include <cmath>
using namespace std;

const double PI = 3.141592653589793;
const int TERMINOS = 10;

double potenciaRec(double x, int n) {
    if (n == 0)
        return 1;
    return x * potenciaRec(x, n - 1);
}

double factorialRec(int n) {
    if (n <= 1)
        return 1;
    return n * factorialRec(n - 1);
}

double senoTaylor(double x, int n) {
    if (n == TERMINOS)
        return 0;

    int exp = 2 * n + 1;
    double termino = (pow(-1, n) * potenciaRec(x, exp)) / factorialRec(exp);

    return termino + senoTaylor(x, n + 1);
}

double cosenoTaylor(double x, int n) {
    if (n == TERMINOS)
        return 0;

    int exp = 2 * n;
    double termino = (pow(-1, n) * potenciaRec(x, exp)) / factorialRec(exp);

    return termino + cosenoTaylor(x, n + 1);
}

int main() {
    double grados;
    cout << "Ingrese un angulo en grados: ";
    cin >> grados;

    double rad = grados * PI / 180.0;

    double seno = senoTaylor(rad, 0);
    double coseno = cosenoTaylor(rad, 0);

    cout << "\nSeno aproximado: " << seno << endl;
    cout << "Coseno aproximado: " << coseno << endl;

    cout << "\nValores reales:" << endl;
    cout << "sin(): " << sin(rad) << endl;
    cout << "cos(): " << cos(rad) << endl;

    return 0;
}