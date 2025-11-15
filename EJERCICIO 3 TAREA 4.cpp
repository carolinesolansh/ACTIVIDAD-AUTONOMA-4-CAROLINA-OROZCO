#include <iostream>
using namespace std;

// Devuelve el valor de Fibonacci en la posición n (forma recursiva sencilla)
long long fib(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fib(n - 1) + fib(n - 2);
}

// Cuenta cuántos valores de la serie están dentro del rango dado
int contar(int desde, int hasta, int indice, int acum) {
    long long valor = fib(indice);

    // Si ya se pasó del límite superior, no tiene sentido seguir
    if (valor > hasta) {
        return acum;
    }

    // Si está en el rango, lo contamos
    if (valor >= desde && valor <= hasta) {
        cout << "F(" << indice << ") = " << valor << endl;
        acum++;
    }

    // Continuamos con el siguiente número de la serie
    return contar(desde, hasta, indice + 1, acum);
}

int main() {
    int min = 1000;
    int max = 2000;

    cout << "Valores de Fibonacci entre " << min << " y " << max << ":\n";
    
    int cantidad = contar(min, max, 0, 0);
    
    cout << "\nTotal encontrados: " << cantidad << endl;

    return 0;
}