#include <iostream>

using namespace std;

int main() {
    int totalNumeros = 0;
    int menores25 = 0;
    int mayores75 = 0;
    int rango25a75 = 0;
    int numero;

    cout << " Resumen estadistico de numeros " << endl;
    cout << "Ingrese numeros enteros. El programa termina con un numero negativo." << endl;

    do {
        cout << "Ingrese un numero: ";
        cin >> numero;

        // Procesamiento solo si el numero no es negativo
        if (numero >= 0) {
            totalNumeros++;

            if (numero < 25) {
                menores25++;
            } else if (numero > 75) {
                mayores75++;
            } else {
                // Rango entre 25 y 75 e inclusive
                rango25a75++;
            }
        }

    } while (numero >= 0);

    // resultados
    cout << "\n Estadisticas finales " << endl;
    cout << "Total de numeros validos leidos: " << totalNumeros << endl;
    cout << "Numeros menores a 25: " << menores25 << endl;
    cout << "Numeros mayores a 75: " << mayores75 << endl;
    cout << "Numeros en el rango de 25 a 75 (inclusive): " << rango25a75 << endl;

    return 0;
}