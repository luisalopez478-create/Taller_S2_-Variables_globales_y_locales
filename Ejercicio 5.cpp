#include <iostream>

using namespace std;

int main() {
    int catA = 0, catB = 0, catC = 0, catD = 0;
    double peso, talla;

    cout << " Clasificacion de Alumnos " << endl;

    for (int i = 1; i <= 15; i++) {
        cout << "\n Alumno " << i << " ---" << endl;
        cout << "Ingrese el peso (en kg): ";
        cin >> peso;
        cout << "Ingrese la talla/altura (en metros): ";
        cin >> talla;

        // d. Clasificacion estricta mediante condiciones compuestas
        if (peso < 40.0 && talla < 1.55) {
            catA++;
        } 
        else if (peso >= 40.0 && peso <= 50.0 && talla >= 1.55 && talla <= 1.65) {
            catB++;
        } 
        else if (peso >= 50.0 && peso <= 60.0 && talla >= 1.65 && talla <= 1.70) {
            catC++;
        } 
        else if (peso >= 60.0 && talla >= 1.70) {
            catD++;
        }
        else {
            cout << "Nota: El alumno sigue fuera de rango por otras medidas." << endl;
        }
    }
     // e. Salida de resultados 
    cout << "\n Resultados finales" << endl;
    cout << "Categoria A: " << catA << endl;
    cout << "Categoria B: " << catB << endl;
    cout << "Categoria C: " << catC << endl;
    cout << "Categoria D: " << catD << endl;

    return 0;
}