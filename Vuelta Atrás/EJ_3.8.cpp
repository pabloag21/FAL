// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

bool es_solucion(int K, int H) {
    return K == H - 1;
}

bool es_solucionable(int K, int H) {
    return K < H - 1;
}

bool es_valido(const vector<string>& j, const vector<int>& sol, int K) {
    // Si es segundo juguete de un niño (k impar)
    if (K % 2 == 1) {

        int j1 = sol[K - 1];
        int j2 = sol[K];

        // Deben estar ordenados
        if (j1 >= j2) return false;

        // Deben ser de tipo distinto
        if (j[j1] == j[j2]) return false;
    }

    return true;
}

void tratar_solucion(const vector<int>& sol, int& num) {
    num++;
    for (int i : sol)
        cout << i << " ";
    cout << "\n";
}

void regalos(const vector<string>& j, vector<int>& sol, int K, int H, int& num) {
    int n = j.size();

    for (int i = 0; i < n; i++) {
        sol[K] = i;

        if (es_valido(j, sol, K)) {

            if (es_solucion(K, H)) {
                tratar_solucion(sol, num);
            }
            else if (es_solucionable(K, H)) {
                regalos(j, sol, K + 1, H, num);
            }
        }
    }
}


bool resuelveCaso() {

    int j, n;
    cin >> j >> n;

    if (!std::cin)
        return false;

    vector<string> v(j);
    vector<int> sol(2 * n);

    for (auto& i : v)
        cin >> i;

    int num = 0;
    regalos(v, sol, 0, n * 2, num);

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