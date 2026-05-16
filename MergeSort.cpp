#include <iostream>
#include <fstream>
using namespace std;

void merge(int arr[], int inicio, int medio, int fin) {
    int n1 = medio - inicio + 1;
    int n2 = fin - medio;
    int izquierda[n1], derecha[n2];
    for (int i = 0; i < n1; i++)
        izquierda[i] = arr[inicio + i];
    for (int j = 0; j < n2; j++)
        derecha[j] = arr[medio + 1 + j];
    int i = 0, j = 0, k = inicio;
    while (i < n1 && j < n2) {
        if (izquierda[i] <= derecha[j]) {
            arr[k] = izquierda[i];
            i++;
        } else {
            arr[k] = derecha[j];
            j++;
        }
        k++;
    }
    while (i < n1) { arr[k] = izquierda[i]; i++; k++; }
    while (j < n2) { arr[k] = derecha[j]; j++; k++; }
}

void mergeSort(int arr[], int inicio, int fin) {
    if (inicio < fin) {
        int medio = (inicio + fin) / 2;
        mergeSort(arr, inicio, medio);
        mergeSort(arr, medio + 1, fin);
        merge(arr, inicio, medio, fin);
    }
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

    mergeSort(arr, 0, N - 1);

    // Mostrar TODOS los números ordenados
    cout << "\nTodos los numeros ordenados:\n";
    for (int i = 0; i < N; i++) {
        cout << arr[i];
        if (i < N - 1) cout << ", ";
        if ((i + 1) % 10 == 0) cout << "\n";
    }

    cout << "\nTotal: " << N << " numeros ordenados." << endl;
    return 0;
}