#include <iostream>
#include <fstream>
using namespace std;

void heapify(int arr[], int n, int i) {
    int mayor = i;
    int izquierda = 2 * i + 1;
    int derecha = 2 * i + 2;
    if (izquierda < n && arr[izquierda] > arr[mayor])
        mayor = izquierda;
    if (derecha < n && arr[derecha] > arr[mayor])
        mayor = derecha;
    if (mayor != i) {
        swap(arr[i], arr[mayor]);
        heapify(arr, n, mayor);
    }
}

void heapSort(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

int main() {
    const int N = 100000;
    int arr[N];

    ifstream archivo("numeros.txt");
    if (!archivo.is_open()) {
        cout << "Error: no se encontro numeros.txt" << endl;
        cout << "Ejecuta primero el generador." << endl;
        return 1;
    }

    for (int i = 0; i < N; i++) {
        archivo >> arr[i];
    }
    archivo.close();
    cout << "Datos cargados correctamente." << endl;

    heapSort(arr, N);


    cout << "\nTodos los numeros ordenados:\n";
    for (int i = 0; i < N; i++) {
        cout << arr[i];
        if (i < N - 1) cout << ", ";
        if ((i + 1) % 10 == 0) cout << "\n";
    }

    cout << "\nTotal: " << N << " numeros ordenados." << endl;
    return 0;
}