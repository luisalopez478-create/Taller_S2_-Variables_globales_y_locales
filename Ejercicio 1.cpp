#include <iostream>
#include <cctype> 

using namespace std;

int main() {
    char vocales[100];
    char consonantes[100];
    int contVocales = 0;
    int contConsonantes = 0;
    char caracter;

    cout << " Clasificador de vocales y consonantes " << endl;
    cout << "Ingrese caracteres uno a uno. Para terminar, ingrese 'x'." << endl;

   do {
        cout << "Ingrese un caracter: ";
        cin >> caracter;
        
        cin.ignore(1000, '\n'); 
         // Condicion de fin: si es 'x' salimos del bucle
        if (caracter == 'x' || caracter == 'X') {
            break;
        }
         // Se mira que sea una letra del alfabeto
        if (isalpha(caracter)) {
            char min = tolower(caracter); 
            if (min == 'a' || min == 'e' || min == 'i' || min == 'o' || min == 'u') {
                if (contVocales < 100) {
                    vocales[contVocales] = caracter;
                    contVocales++;
                }
            } else {
                  // Si es letra y no es vocal entoces es consonante
                if (contConsonantes < 100) {
                    consonantes[contConsonantes] = caracter;
                    contConsonantes++;
                }
            }
        }
          // bucle while para leer caracteres hasta que se cumpla la condición de salida.
    } while (true);

    //resultados
    cout << "\n Resultados Finales " << endl;
    
    cout << "Vocales recolectadas (" << contVocales << "): ";
    for (int i = 0; i < contVocales; i++) {
        cout << vocales[i] << " ";
    }
    cout << endl;

    cout << "Consonantes recolectadas (" << contConsonantes << "): ";
    for (int i = 0; i < contConsonantes; i++) {
        cout << consonantes[i] << " ";
    }
    cout << endl;

    return 0;
}
