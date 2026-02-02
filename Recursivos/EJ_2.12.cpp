// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <cmath>
using namespace std;

int resolver(int n, int p, int g, long long int acum, bool f) {

    if (p == 0)
        return 0;

    int dig = n / p;
    
    bool es = (acum % 10 == dig && !f) || (f && dig == g);
    int val = es ? 1 : 0;

    if (dig <= g)
        acum *= dig;


    return val + resolver(n % p, p / 10, g, acum, false);
}

void resuelveCaso() {

    int n, g;
    cin >> n >> g;

    int p = 1;

    if (n > 0) {
        int tam = log10(n);
        p = pow(10, tam);
    }

    int sol = resolver(n, p, g, 1, true);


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