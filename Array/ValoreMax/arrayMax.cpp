// Includo le direttive

#include <iostream>
using namespace std;

// Funzione principale(main)

int main() {

    // Dichiarazione variabili utili al programma

    int max = -999;
    int i;

    // Dichiarazione e inizializzazione array

    int list[] = {2,-3,7,-8,15};

    // Ciclo per scorrere gli elementi dell'array

    for (i = 0; i < 5; i++) {

        // Stampa elementi

        cout << list[i] << endl;

        // Cerca valore massimo nell'array

        if (list[i] > max) {

            // Assegna valore trovato alla variabile

            max = list[i];

        }

    }

    // Stampa valore massimo

    cout << "\nValore massimo dell'array: " << max;
    return 0;

}