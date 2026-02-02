// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <cmath>
using namespace std;

int resolver_final(int n, int i, int acumulado = 0) {

    if (n / 10 == 0) {
        int dig = n % 2 == 0 ? (n + 1) : (n - 1);
        return acumulado + dig * pow(10, i);
    }

    int dig = n % 10;
    dig = (dig % 2 == 0) ? dig + 1 : dig - 1;

    return resolver_final(n / 10, i + 1, acumulado + dig * pow(10, i));
}


int resolver_no_final(int n, int i) {

    if (n / 10 == 0)
        return n % 2 == 0 ? (n + 1) * pow(10, i) : (n - 1) * pow(10,i);

    bool impar = (n % 10) % 2;

    impar ? n -= 1 : n += 1;

    return (n % 10) * pow(10, i) + resolver_no_final(n / 10, i + 1);
}

void resuelveCaso() {

    int num;
    cin >> num;

   int sol = resolver_final(num, 0);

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