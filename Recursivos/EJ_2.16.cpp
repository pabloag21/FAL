// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

int resolver(const vector<int>& v, int ini, int fin, int c) {

    if (ini > fin)
        return -1;

    int mitad = (ini + fin) / 2;

    if (v[mitad] == c + mitad)
        return v[mitad];
    else if (mitad + c > v[mitad])
        return resolver(v, ini, mitad - 1, c);
    else
        return resolver(v, mitad + 1, fin, c);

}

/*
Recurrencia: T(n) = T(n/2) + c

k = 1 T(n / 2) + c
k = 2 T(n / 4) +2c
k = 3 T(n / 8) + 3c
------------------
n = 2^k -> k = log2(n)

T(n) = t(1) + log2(n) * c
O(log(n))

Plantilla division = a * T(n / b) + c* n^k

a = 1, b = 2, k = 0;

a == b^k -> n^k * log(n)

O(log(n))
*/

void resuelveCaso() {

    int n, c;
    cin >> n >> c;

    vector<int> v(n);

    for (int& i : v)
        cin >> i;

    int sol = resolver(v, 0, v.size(), c);

    if (sol != -1)
        cout << sol << "\n";
    else
        cout << "NO\n";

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