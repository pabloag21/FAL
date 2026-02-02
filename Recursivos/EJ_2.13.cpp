// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <cmath>
using namespace std;

int resolver(int n, int d, int acum) {

    if (d == 0)
        return acum % 10 == n ? 1 : 0;

    int pot = pow(10, d);
    int dig = n / pot;

    int val = (acum % 10 == dig) ? 1 : 0;
    
    if (dig % 2 == 1)
       acum = acum * dig;

    return val + resolver(n % pot, d - 1, acum);

}

void resuelveCaso() {

    int n;
    cin >> n;

    int tam;

    if (n > 0)
        tam = log10(n);
    else
        tam = 0;

    int sol = resolver(n, tam, 1);

    cout << sol << "\n";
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