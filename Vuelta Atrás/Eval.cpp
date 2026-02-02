// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

void resuelve(const vector<vector<int>>& mat, int m, int k, int n, int ant, int act, int& sol) {

    for (int i = 0; i < n; i++) {

        if (k == m - 1) {
            sol = max(act, sol);
            return;
        }
        else {
            resuelve(mat, m, k + 1, n, i, act + mat[ant][i], sol);
        }
    }
}

void resuelveCaso() {

    int n, m, s;
    cin >> n >> m >> s;

    vector<vector<int>> v(n, vector<int>(m));

    for (auto& i : v)
        for (auto& j : i)
            cin >> j;

    int sol = INT_MIN;

    resuelve(v, m, 0, n, 0, 0, sol);

    if (sol > s)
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