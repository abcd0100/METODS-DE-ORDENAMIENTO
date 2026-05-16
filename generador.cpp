#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int N = 100000;
    ofstream archivo("numeros.txt");

    if (!archivo.is_open()) {
        cout << "Error al crear el archivo." << endl;
        return 1;
    }

    srand(time(0));

    for (int i = 0; i < N; i++) {
        archivo << (rand() % 1000000) << "\n";
    }

    archivo.close();
    cout << "Archivo generado con " << N << " numeros aleatorios." << endl;

    return 0;
}