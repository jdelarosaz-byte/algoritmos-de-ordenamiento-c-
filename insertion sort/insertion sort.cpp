#include <iostream>
using namespace std;

void ordenamientoInsercion(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int actual = arr[i];
        int j = i - 1;
        // Desplaza los elementos mayores que 'actual' una posición a la derecha
        while (j >= 0 && arr[j] > actual) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = actual;
    }
}

int main() {
    int datos[] = { 15, 3, 8, 1, 12 };
    int n = sizeof(datos) / sizeof(datos[0]);

    ordenamientoInsercion(datos, n);

    cout << "Arreglo ordenado por Insercion: ";
    for (int i = 0; i < n; i++) cout << datos[i] << " ";

    return 0;
}