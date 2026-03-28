#include <iostream>
using namespace std;

int particion(int arr[], int bajo, int alto) {
    int pivote = arr[alto];
    int i = (bajo - 1);
    for (int j = bajo; j < alto; j++) {
        if (arr[j] < pivote) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[alto]);
    return (i + 1);
}

void quickSort(int arr[], int bajo, int alto) {
    if (bajo < alto) {
        int indiceParticion = particion(arr, bajo, alto);
        quickSort(arr, bajo, indiceParticion - 1);
        quickSort(arr, indiceParticion + 1, alto);
    }
}

int main() {
    int datos[] = { 50, 10, 90, 2, 30 };
    int n = sizeof(datos) / sizeof(datos[0]);

    quickSort(datos, 0, n - 1);

    cout << "Arreglo ordenado por Quicksort: ";
    for (int i = 0; i < n; i++) cout << datos[i] << " ";

    return 0;
}