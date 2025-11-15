#include <iostream>
using namespace std;

// Función que genera permutaciones a partir de la posición 'pos'
void generarPermutaciones(string texto, int pos) {
    
    // Cuando la posición llega al final, ya se tiene una permutación completa
    if (pos == texto.length() - 1) {
        cout << texto << endl;
        return;
    }

    // Recorrer desde la posición actual hasta el final
    for (int i = pos; i < texto.length(); i++) {

        // Intercambio de caracteres para probar una nueva combinación
        char aux = texto[pos];
        texto[pos] = texto[i];
        texto[i] = aux;

        // Llamado recursivo avanzando una posición
        generarPermutaciones(texto, pos + 1);

        // Volver a dejar la cadena como estaba (backtracking)
        aux = texto[pos];
        texto[pos] = texto[i];
        texto[i] = aux;
    }
}

int main() {

    string cadena;
    cout << "Ingrese una cadena para ver todas sus permutaciones: ";
    cin >> cadena;

    cout << "\nPermutaciones generadas:\n";
    generarPermutaciones(cadena, 0);

    return 0;
}