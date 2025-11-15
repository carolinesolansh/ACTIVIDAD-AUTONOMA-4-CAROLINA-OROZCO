#include <iostream>
using namespace std;

float area(float radio) {
    return 3.1416 * radio * radio;
}

float area(float base, float altura) {
    return (base * altura) / 2;
}

float area(int lado) {
    return lado * lado;
}

float perimetroCirculo(float radio) {
    return 2 * 3.1416 * radio;
}

float perimetroCuadrado(int lado) {
    return 4 * lado;
}

int potencia(int base, int exponente) {
    if (exponente == 0) {
        return 1;
    }
    return base * potencia(base - 0, exponente - 1);
}

int main() {
    int opcion;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Area de figuras\n";
        cout << "2. Perimetros\n";
        cout << "3. Potencia (recursiva)\n";
        cout << "4. Salir\n";
        cout << "Elija una opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            int tipo;
            cout << "1. Circulo\n2. Triangulo\n3. Cuadrado\n";
            cin >> tipo;

            if (tipo == 1) {
                float r;
                cout << "Radio: ";
                cin >> r;
                cout << "Area = " << area(r) << endl;
            }
            else if (tipo == 2) {
                float b, h;
                cout << "Base y altura: ";
                cin >> b >> h;
                cout << "Area = " << area(b, h) << endl;
            }
            else if (tipo == 3) {
                int l;
                cout << "Lado: ";
                cin >> l;
                cout << "Area = " << area(l) << endl;
            }
        }

        else if (opcion == 2) {
            int tipo;
            cout << "1. Circulo\n2. Cuadrado\n";
            cin >> tipo;

            if (tipo == 1) {
                float r;
                cout << "Radio: ";
                cin >> r;
                cout << "Perimetro = " << perimetroCirculo(r) << endl;
            }
            else if (tipo == 2) {
                int l;
                cout << "Lado: ";
                cin >> l;
                cout << "Perimetro = " << perimetroCuadrado(l) << endl;
            }
        }

        else if (opcion == 3) {
            int b, e;
            cout << "Base y exponente: ";
            cin >> b >> e;
            cout << "Resultado = " << potencia(b, e) << endl;
        }

    } while (opcion != 4);

    return 0;
}
