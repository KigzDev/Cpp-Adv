// Includo le direttive

#include <iostream>
using namespace std;

// Funzione principale(main)

int main() {

    // Dichiarazione variabili utili al programma

    int min = 999;
    int i;

    // Dichiarazione e inizializzazione array

    int list[] = {2,-3,7,-8,15};

    // Ciclo per scorrere gli elementi dell'array

    for (i = 0; i < 5; i++) {

        // Stampa elementi

        cout << list[i] << endl;

        // Cerca valore minimo nell'array

        if (list[i] < min) {

            // Assegna valore trovato alla variabile

            min = list[i];

        }

    }

    // Stampa valore minimo

    cout << "\nValore minimo dell'array: " << min;
    return 0;

}