// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

struct Data {
    vector<vector<int>> precio;
    vector<int> super;
    vector<int> acum;
    int m;
    int n;
};

bool poda(const Data& d, int k, int act, int min) {
    return act + d.acum[k + 1] < min;
}

void comprar(Data& d, int prod_act, int act, int& minimo) {

    for (int super = 0; super < d.m; super++) {

        if (d.super[super] < 3) {
            d.super[super]++;

            if (prod_act == d.n - 1) {
                minimo = std::min(minimo, act + d.precio[super][prod_act]);
            }
            else if (prod_act < d.n - 1 && poda(d, prod_act, act + d.precio[super][prod_act], minimo)) {
                comprar(d, prod_act + 1, act + d.precio[super][prod_act], minimo);
            }
            d.super[super]--;
        }
    }
}

void resuelveCaso() {

    int m, n;
    cin >> m >> n;

    Data d = {
        vector<vector<int>>(m, vector<int>(n)),
        vector<int>(m, 0),
        vector<int>(n),
        m,
        n
    };

    for (auto& j : d.precio) for (int& i : j) cin >> i;


    for (int j = 0; j < n; j++) {
        int min = INT_MAX;
        for (int i = 0; i < m; i++) min = std::min(min, d.precio[i][j]);

        d.acum[j] = min;
    }

    for (int i = n - 1; i > 0; i--)
        d.acum[i - 1] += d.acum[i];
    


    int sol = INT_MAX;
    comprar(d, 0, 0, sol);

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