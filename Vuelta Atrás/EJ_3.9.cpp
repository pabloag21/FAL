// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

struct Data {
    vector<int> cantidad;
    vector<string> tipo;
    vector<vector<int>> satisfaccion;
    vector<int> sat_n;
};

bool es_solucion(int K, int H) {
    return K == H - 1;
}

bool es_solucionable(int K, int H) {
    return K < H - 1;
}

bool es_valido(const Data& d, const vector<int>& sol, int K, int S) {

    if (d.cantidad[sol[K]] < 0)
        return false;

    if (K % 2 == 1) {

        int a = sol[K - 1], b = sol[K];

        if (a >= b) 
            return false;

        if (d.tipo[a] == d.tipo[b]) 
            return false;

        if (d.sat_n[K / 2] < S)
            return false;
    }
    return true;
}

void tratar_solucion(const vector<int>& sol, int& num) {
    num++;
    for (int i : sol)
        cout << i << " ";
    cout << "\n";
}

void regalos(Data& d, vector<int>& sol, int K, int H, int S, int& num) {
    int n = d.tipo.size();

    for (int i = 0; i < n; i++) {
        sol[K] = i;
        d.cantidad[i]--;
        d.sat_n[K / 2] += d.satisfaccion[K / 2][i];

        if (es_valido(d, sol, K, S)) {

            if (es_solucion(K, H)) {
                tratar_solucion(sol, num);
            }
            else if (es_solucionable(K, H)) {
                regalos(d, sol, K + 1, H, S, num);
            }
        } 
        d.sat_n[K / 2] -= d.satisfaccion[K / 2][i];
        d.cantidad[i]++;
    }
}


bool resuelveCaso() {

    int j, n, s;
    cin >> j >> n >> s;

    if (!std::cin)
        return false;

    Data d = {
        vector<int>(j),
        vector<string>(j),
        vector<vector<int>>(n, vector<int>(j)),
        vector<int>(n, 0)
    };

    for (int& i : d.cantidad) cin >> i;
    for (string& i : d.tipo) cin >> i;
    
    for (auto& i : d.satisfaccion)
        for (int& j : i)
            cin >> j;

    vector<int> sol(2 *n);

    int num = 0;
    regalos(d, sol, 0, 2 * n, s, num);

    if (num == 0)
        cout << "SIN SOLUCION\n";

    cout << "\n";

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