#include <iostream>
using namespace std;

void ordenamientoSeleccion(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int indiceMinimo = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[indiceMinimo]) {
                indiceMinimo = j;
            }
        }
        // Intercambio de valores
        int temp = arr[indiceMinimo];
        arr[indiceMinimo] = arr[i];
        arr[i] = temp;
    }
}

int main() {
    int datos[] = { 20, 5, 10, 2, 8 };
    int n = sizeof(datos) / sizeof(datos[0]);

    ordenamientoSeleccion(datos, n);

    cout << "Arreglo ordenado por Seleccion: ";
    for (int i = 0; i < n; i++) cout << datos[i] << " ";

    return 0;
}