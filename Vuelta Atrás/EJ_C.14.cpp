// Pablo Aguilar Garcia
// E01

#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
#include <climits>
using namespace std;

struct Cancion{
    float valor, coste;
};



void resuelve(const vector<Cancion>& v, vector<int> poda, int k, int n, int ca, int cb, int C, int act, float D, int& maximo) {

    if (poda[k] + act <= maximo)
        return;

    ca += v[k].coste;
    act += v[k].valor;

    if (ca <= C) {

        if (k == n - 1) {
            maximo = std::max(maximo, act);
        }
        else {
            resuelve(v, poda, k + 1, n, ca, cb, C, act, D, maximo);
        }
    }

    ca -= v[k].coste;
    act -= v[k].valor;

    cb += v[k].coste;
    act += v[k].valor;

    if (cb <= C) {
        if (k == n - 1) {
            maximo = std::max(maximo, act);
        }
        else {
            resuelve(v, poda, k + 1, n, ca, cb, C, act, D, maximo);
        }
    }

    cb -= v[k].coste;
    act -= v[k].valor;

    if (k == n -1) {
        maximo = std::max(maximo, act);
    }
    else {
        resuelve(v, poda, k + 1, n, ca, cb, C, act, D, maximo);
    }

}

bool resuelveCaso() {

    int n, p;
    cin >> n;

    if (n == 0)
        return false;

    cin >> p;

    vector<Cancion> v(n);

    float maximo = -1;
    for (auto& i : v) {
        cin >> i.coste >> i.valor;
        if (maximo < i.valor / i.coste)
            maximo = i.valor / i.coste;
    }
    vector<int> poda(n + 1, 0);
    for (int i = n - 1; i >= 0; --i) poda[i] = poda[i + 1] + v[i].valor;

    int sol = INT_MIN;
    resuelve(v, poda, 0, n, 0, 0, p, 0, maximo, sol);

    cout << sol << "\n";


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
