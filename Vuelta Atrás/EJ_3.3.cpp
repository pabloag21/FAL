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

bool es_solucion(const vector<int>& sol, int K, const vector<int>& p) {
    return K == sol.size() - 1 && p[1] > p[0] + p[2];
}

bool es_solucionable(const vector<int>& sol, int K) {
    return K < sol.size() - 1;
}

bool es_valida(const vector<int>& sol, int K, vector<int>& p, vector<int>& r) {
    return !(K > 0 && sol[K] == sol[K - 1] && sol[K] == 2) && p[0] >= p[2] && sol[0] == 1 && r[0] >= 0 && r[1] >= 0 && r[2] >= 0;
}

void torre(vector<int>& sol, int K, int H, vector<int>& p, vector<int>& r, int& num) {

    for (int i = 0; i < 3; i++) {

        p[i]++;
        r[i]--;
        sol[K] = i;
        

        if (es_valida(sol, K, p, r)) {

            if (es_solucion(sol, K, p)) {
                num++;
                tratar_solucion(sol);
            }
            else if (es_solucionable(sol, K)) {
                torre(sol, K + 1, H, p, r, num);
            }
        }
        p[i]--;
        r[i]++;     
    }
}


bool resuelveCaso() {

    int n, a, r, v;
    cin >> n >> a >> r >> v;

    if (n == 0 && a == 0 && r == 0 && v == 0)
        return false;

    vector<int> puestas = { 0, 0, 0 };
    vector<int> restantes = { a, r, v };

    int num = 0;
    vector<int> sol(n);
    torre(sol, 0, n, puestas, restantes, num);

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
