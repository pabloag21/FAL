// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

string intToString(int n) {
    switch (n) {
    case 0: return "azul";
    case 1: return "rojo";
    case 2: return "verde";
    }
}

void tratar_solucion(const vector<int>& sol) {
    for (int i : sol)
        cout << intToString(i) << " ";
    cout << "\n";
}

bool es_solucion(const vector<int>& sol, int K) {
    return K == sol.size() - 1;
}

bool es_solucionable(const vector<int>& sol, int K) {
    return K < sol.size() - 1;
}

bool es_valida(const vector<int>& sol, int K) {
    return !(K > 0 && sol[K - 1] == sol[K] && sol[K] == 2) && sol[0] == 1;
}

void torre(vector<int>& sol, int K, int H) {

    for (int i = 0; i < 3; i++) {
        sol[K] = i;

        if (es_valida(sol, K)) {

            if (es_solucion(sol, K))
                tratar_solucion(sol);

            else if (es_solucionable(sol, K))
                torre(sol, K + 1, H);            
        }
    }
}


bool resuelveCaso() {

    int n;
    cin >> n;

    if (n == 0)
        return false;
     
    vector<int> sol(n);
    torre(sol, 0, n);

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
