// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;

int resolver(int n, int min = -1, int i = 1) {

    if (n == 0)
        return 0;

    int dig = n % 10;

    if (dig >= min)
        return dig * i + resolver(n / 10, dig, i * 10);
    else
        return resolver(n / 10, min, i);

}

void resuelveCaso() {

    int n, p = 0;
    cin >> n; 


    int sol = resolver(n);

    cout << sol << " " << sol << "\n";
}

int main() {

#ifndef DOMJUDGE
    std::ifstream in("datos.txt");
    auto cinbuf = std::cin.rdbuf(in.rdbuf());
#endif 

    int numCasos;
    std::cin >> numCasos;
    for (int i = 0; i < numCasos; ++i)
        resuelveCaso();

#ifndef DOMJUDGE
    std::cin.rdbuf(cinbuf);
    system("PAUSE");
#endif

    return 0;
}