// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

const int desp = 97;

void tratar_solucion(const vector<char>& sol) {
    for (auto x : sol) {
        x += desp;
        cout << x;
    }

    cout << "\n";
}

bool es_valida(const vector<int>& u, int i) {
    return u[i] <= 1;
}

bool es_solucion(const vector<char>& sol, int K) {
    return K == sol.size() - 1;
}

bool es_solucionable(const vector<char>& sol, int K) {
    return K < sol.size() - 1;
}

void combinaciones(vector<char>& sol, int K, int M, vector<int>& u) {

    for (int i = 0; i < M; i++) {
        sol[K] = i;
        u[i]++;

        if (es_valida(u, i)) {

            if (es_solucion(sol, K)) {
                tratar_solucion(sol);
            }
            else if (es_solucionable(sol, K)) {
                combinaciones(sol, K + 1, M, u);
            }
        }
        u[K]--;
    }
}


bool resuelveCaso() {

    int m, n;
    cin >> m >> n;

    if (!std::cin)
        return false;

    vector<char> sol(n);
    vector<int> usadas(m, 0);

    combinaciones(sol, 0, m, usadas);
    cout << endl;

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