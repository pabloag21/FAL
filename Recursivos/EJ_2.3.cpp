// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <cmath>
using namespace std;



int resolver(int num, int i) {

    if (num / 10 == 0)
        return num * pow(10, i);


    return (num % 10) * pow(10, i) + resolver(num / 10, i - 1);
}

bool resuelveCaso() {

    int num;
    cin >> num;

    if (num == 0)
        return false;

    int sol = resolver(num, log10(num));

    cout << sol << "\n";

    return true;

}

int main() {
    // Para la entrada por fichero.
    // Comentar para acepta el reto
#ifndef DOMJUDGE
    std::ifstream in("datos.txt");
    auto cinbuf = std::cin.rdbuf(in.rdbuf()); //save old buf and redirect std::cin to casos.txt
#endif 


    while (resuelveCaso())
        ;


    // Para restablecer entrada. Comentar para acepta el reto
#ifndef DOMJUDGE // para dejar todo como estaba al principio
    std::cin.rdbuf(cinbuf);
    system("PAUSE");
#endif

    return 0;
}
