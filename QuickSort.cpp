#include <iostream>
#include <fstream>
using namespace std;

void quickSort(int arr[], int inicio, int fin) {
    int i = inicio;
    int j = fin;
    int pivote = arr[(inicio + fin) / 2];

    while (i <= j) {
        while (arr[i] < pivote) i++;
        while (arr[j] > pivote) j--;

        if (i <= j) {
            swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }

    if (inicio < j) quickSort(arr, inicio, j);
    if (i < fin)    quickSort(arr, i, fin);
}

int main() {
    const int N = 100000;
    int arr[N];

    ifstream archivo("numeros.txt");

    if (!archivo.is_open()) {
        cout << "Error: no se encontro numeros.txt" << endl;
        return 1;
    }

    for (int i = 0; i < N; i++) {
        archivo >> arr[i];
    }
    archivo.close();
    cout << "Datos cargados correctamente." << endl;

    quickSort(arr, 0, N - 1);

    // Mostrar TODOS los números ordenados
    cout << "\nTodos los numeros ordenados:\n";
    for (int i = 0; i < N; i++) {
        cout << arr[i];
        if (i < N - 1) cout << ", ";
        // Salto de línea cada 10 números para mejor lectura
        if ((i + 1) % 10 == 0) cout << "\n";
    }

    cout << "\n\nTotal: " << N << " numeros ordenados." << endl;
    return 0;
}