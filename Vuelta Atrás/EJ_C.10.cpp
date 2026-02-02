// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
#include <climits>
using namespace std;

struct Data {
    vector<vector<int>> satisfaccion;
    vector<bool> usado;
};

bool es_solucion(int K, int H) {
    return K == H - 1;
}

bool es_solucionable(int K, int H) {
    return K < H - 1;
}


void regalos(Data& d, int k, int n, int actual, int& maximo) {


    if (k == n) {
        maximo = max(maximo, actual);
        return;
    }

    for (int i = 0; i < d.usado.size(); i++) {

        if (!d.usado[i]) {

            d.usado[i] = true;
            regalos(d, k + 1, n, actual + d.satisfaccion[k][i], maximo);
            d.usado[i] = false;
        }
    }
}


bool resuelveCaso() {

    int m, n;
    cin >> m >> n;

    if (!std::cin)
        return false;

    Data d = {
        vector<vector<int>>(n, vector<int>(m)),
        vector<bool>(m, false)
    };


    for (auto& i : d.satisfaccion) for (auto& j : i) cin >> j;

    int sol = 0;
    regalos(d, 0, n, 0, sol);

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