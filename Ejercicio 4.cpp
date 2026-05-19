#include <iostream>
#include <iomanip> 

using namespace std;

int main() {
    const int NUM_EMPLEADOS = 20;
    double salariosNetos[NUM_EMPLEADOS];

    cout << " Calculo de Salarios Netos Semanales " << endl;

    for (int i = 0; i < NUM_EMPLEADOS; i++) {
        double horas, tarifa;
        cout << "\n Empleado " << (i + 1) << " " << endl;
        cout << "Horas trabajadas en la semana: ";
        cin >> horas;
        cout << "Tarifa por hora normal: $";
        cin >> tarifa;

        // c. Calculo del salario bruto semanal
        double salarioBrutoSemanal = 0;
        if (horas <= 35) {
            salarioBrutoSemanal = horas * tarifa;
        } else {
            double horasExtra = horas - 35;
            salarioBrutoSemanal = (35 * tarifa) + (horasExtra * tarifa * 1.5);
        }

        // d. Calculo de impuestos 
        double sueldoMensualEstimado = salarioBrutoSemanal * 4;
        double impuestoMensualTotal = 0;

        if (sueldoMensualEstimado > 850000) {
            double excedente850k = sueldoMensualEstimado - 850000;

            if (sueldoMensualEstimado <= 1050000) {
                impuestoMensualTotal = excedente850k * 0.20;
            } else {
                double impuestoTramo2 = 200000 * 0.20;
                double excedente1050k = sueldoMensualEstimado - 1050000;
                double impuestoTramo3 = excedente1050k * 0.30;

                impuestoMensualTotal = impuestoTramo2 + impuestoTramo3;
            }
        }
        // Si es menor o igual a 850,000 el impuesto queda en 0

        // e. Calculo del salario neto semanal
        double impuestoSemanal = impuestoMensualTotal / 4;
        double salarioNetoSemanal = salarioBrutoSemanal - impuestoSemanal;
        

        // f. Almacenamiento
        salariosNetos[i] = salarioNetoSemanal;
    }

    // Salida del arreglo 
    cout << "\n      Salarios netos semanales    " << endl;
    cout << fixed << setprecision(2); 
    for (int i = 0; i < NUM_EMPLEADOS; i++) {
        cout << "Empleado " << setw(2) << (i + 1) << ": $" << salariosNetos[i] << endl;
    }

    return 0;
}