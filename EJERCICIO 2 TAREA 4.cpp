
#include <iostream>
using namespace std;

// Función recursiva para saber si un número es primo.
// Verifica divisores desde "d" hacia arriba.
bool esPrimo(int num, int d) {

    if (num < 2) return false;  

    // Si d*d supera al número, no se encontraron divisores → es primo
    if (d * d > num) return true;

    // Si el número es divisible → no es primo
    if (num % d == 0) return false;

    // Seguir probando el siguiente divisor
    return esPrimo(num, d + 1);
}

// Función recursiva para buscar el primo menor que n.
int primoMenor(int n) {

    if (n <= 2) return -1;   // No existe primo menor que 2

    // Si n es primo → este es el resultado
    if (esPrimo(n, 2)) 
        return n;

    // Si no lo es, bajar uno y seguir buscando
    return primoMenor(n - 1);
}

int main() {

    int n;
    cout << "Ingrese un numero entero positivo: ";
    cin >> n;

    int resultado = primoMenor(n - 1);

    if (resultado == -1) {
        cout << "No existe un numero primo menor que " << n << endl;
    } else {
        cout << "El numero primo mas grande menor que " << n << " es: " << resultado << endl;
    }

    return 0;
}