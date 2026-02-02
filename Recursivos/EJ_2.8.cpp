// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <cmath>
using namespace std;


bool resolver(long long int n, long long int suma, int pot, int i) {

    if (pot == 1) {
        bool es = (suma + n / pot) % (i + 1) == 0;
        return (es && i > 0) ? (suma % i == 0) : es;
    }

    bool es = resolver(n % pot, suma + n / pot, pot / 10, i + 1);
    return (es && i > 0) ? (suma % i == 0) : es;
}


/*
Recurrencia

Esta mal hecho, en vez de d, hay que meter la potencia e ir dividendo / 10, asiq cuenta como division, d == -1, es el equivalente de la potencia == 0

k = 1 T(n / 10) + c
k = 2 T(n / 10^2) + 2c
-----------------------
n / 10^k = 0



*/


bool resuelveCaso() {

    long long int n;
    cin >> n;

    if (n == 0)
        return false;

    int pot = pow(10, (int)log10(n));

    bool es = resolver(n, 0, pot, 0);

    if (es)
        cout << "SI\n";
    else
        cout << "NO\n";

    return true;
}

int main() {

#ifndef DOMJUDGE
    std::ifstream in("datos.txt");
    auto cinbuf = std::cin.rdbuf(in.rdbuf());
#endif 


    while (resuelveCaso())
        ;

#ifndef DOMJUDGE 
    std::cin.rdbuf(cinbuf);
    system("PAUSE");
#endif

    return 0;
}
