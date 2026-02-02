// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <cmath>
using namespace std;

int complementarios(int n, int i) {
    
    if (n / 10 == 0)
        return (9 - n) * pow(10, i);

    return (9 - n % 10) * pow(10, i) + complementarios(n / 10, i + 1);
}

int inverso(int n, int i) {

    if (n / 10 == 0 && i < 1)
        return n;

    return (n % 10) * pow(10, i) + inverso(n / 10, i - 1);
}

void resuelveCaso() {

    int n;
    cin >> n;

    int c = complementarios(n, 0);

    int d = log10(n);

    int i = inverso(c, d);

    cout << c << " " << i << "\n";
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