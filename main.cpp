//Miembros del equipo:
// Alexy Ariel Sanchez suriano
// Marlon Enrique Quevedo Argueta
// Diego Armando Molina Fernandez
// Carlos Manuel Hernández Rodríguez 
#include <iostream>
using namespace std;


// Función Fibonacci Recursiva

int fibonacciRecursivo(int n) {
    if (n == 0) return 0;    // Caso base
    if (n == 1) return 1;    // Caso base
    return fibonacciRecursivo(n - 1) + fibonacciRecursivo(n - 2);
}


// Función Fibonacci Iterativa

int fibonacciIterativo(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;

    int a = 0;
    int b = 1;
    int resultado;

    for (int i = 2; i <= n; i++) {
        resultado = a + b;
        a = b;
        b = resultado;
    }

    return resultado;
}


// Menú principal

void mostrarMenu() {
    cout << "\n=== MENU DE FIBONACCI ===\n";
    cout << "1. Fibonacci Recursivo\n";
    cout << "2. Fibonacci Iterativo\n";
    cout << "3. Salir\n";
    cout << "Elige una opcion: ";
}

int main() {
    int opcion, n;

    do {
        mostrarMenu();
        cin >> opcion;

        switch (opcion) {

        case 1:
            cout << "\nIngresa el valor de n: ";
            cin >> n;
            cout << "Fibonacci recursivo de " << n << " = "
                 << fibonacciRecursivo(n) << endl;
            break;

        case 2:
            cout << "\nIngresa el valor de n: ";
            cin >> n;
            cout << "Fibonacci iterativo de " << n << " = "
                 << fibonacciIterativo(n) << endl;
            break;

        case 3:
            cout << "Saliendo del programa..." << endl;
            break;

        default:
            cout << "Opcion no valida, intenta de nuevo.\n";
        }

    } while (opcion != 3);

    return 0;
}
