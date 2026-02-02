// Pablo Aguilar Garcia
// FAL-E01

#include <iostream>
#include <iomanip>
#include <fstream>
#include <climits>
using namespace std;


void resuelveCaso() {

    int max = INT_MIN, cont = 0, num;

    cin >> num;
    while (num != 0) {

        if (num > max) {
            max = num;
            cont = 1;
        }
        else if (num == max) {
            cont++;
        }
        cin >> num;
    }

    cout << max << " " << cont << endl;
}

int main() {

#ifndef DOMJUDGE
    std::ifstream in("datos.txt");
    auto cinbuf = std::cin.rdbuf(in.rdbuf()); //save old buf and redirect std::cin to casos.txt
#endif 


    int numCasos;
    std::cin >> numCasos;
    for (int i = 0; i < numCasos; ++i)
        resuelveCaso();


    // Para restablecer entrada. Comentar para acepta el reto
#ifndef DOMJUDGE // para dejar todo como estaba al principio
    std::cin.rdbuf(cinbuf);
    system("PAUSE");
#endif

    return 0;
}