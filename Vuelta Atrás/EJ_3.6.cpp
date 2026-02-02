// Pablo Aguilar Garcia
// E01

#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

struct Posicion {
    int x, y;
};

struct Tablero {
    int size;
    vector<bool> col_usada;
    vector<bool> diag_asc_reina;
    vector<bool> diag_desc_reina;
    vector<int> diag_asc_torre;   // ahora contadores
    vector<int> diag_desc_torre;  // ahora contadores
    vector<vector<bool>> prohibidas;
};

int asc(const Posicion& p, int n) {
    return p.x - p.y + (n - 1);
}

int desc(const Posicion& p) {
    return p.x + p.y;
}

bool es_solucion(int K, int n) {
    return K == n;
}

void tratar_solucion(int& cont) {
    cont++;
}

bool es_valido(Tablero& tab, Posicion& p, bool reina) {
    int n = tab.size;

    if (p.x < 0 || p.x >= tab.size || p.y < 0 || p.y >= tab.size || tab.prohibidas[p.x][p.y])
        return false;

    if (tab.col_usada[p.y])
        return false;

    int index_asc = asc(p, n), index_desc = desc(p);

    if (reina) {
        // reina no puede estar en diagonales ocupadas por reinas ni por torres
        if (tab.diag_asc_reina[index_asc] || tab.diag_desc_reina[index_desc]
            || tab.diag_asc_torre[index_asc] > 0 || tab.diag_desc_torre[index_desc] > 0)
            return false;
    }
    else {
        // torre no puede colocarse si hay ya una reina que la atacaría en diagonal
        if (tab.diag_asc_reina[index_asc] || tab.diag_desc_reina[index_desc])
            return false;
    }

    return true;
}

void formas(Tablero& tab, int K, int torres, int reinas, int& cont) {
    int n = tab.size;

    if (es_solucion(K, n)) {
        tratar_solucion(cont);
        return;
    }

    for (int i = 0; i < n; i++) {
        Posicion p = { K, i };
        int index_asc = asc(p, n), index_desc = desc(p);

        // intentar torre
        if (torres > 0 && es_valido(tab, p, false)) {
            tab.col_usada[i] = true;
            tab.diag_asc_torre[index_asc]++; tab.diag_desc_torre[index_desc]++;

            formas(tab, K + 1, torres - 1, reinas, cont);

            tab.diag_asc_torre[index_asc]--; tab.diag_desc_torre[index_desc]--;
            tab.col_usada[i] = false;
        }

        // intentar reina
        if (reinas > 0 && es_valido(tab, p, true)) {
            tab.col_usada[i] = true;
            tab.diag_asc_reina[index_asc] = true; tab.diag_desc_reina[index_desc] = true;

            formas(tab, K + 1, torres, reinas - 1, cont);

            tab.diag_asc_reina[index_asc] = false; tab.diag_desc_reina[index_desc] = false;
            tab.col_usada[i] = false;
        }
    }
}

bool resuelveCaso() {
    int t, r;
    if (!(cin >> t >> r)) return false;

    int n = t + r;

    Tablero tab = {
        n,
        vector<bool>(n, false),
        vector<bool>(2 * n - 1, false),
        vector<bool>(2 * n - 1, false),
        vector<int>(2 * n - 1, 0),
        vector<int>(2 * n - 1, 0),
        vector<vector<bool>>(n, vector<bool>(n, false))
    };

    int num_invalidas;
    cin >> num_invalidas;
    for (int i = 0; i < num_invalidas; i++) {
        int fila, col;
        cin >> fila >> col;
        tab.prohibidas[fila - 1][col - 1] = true;
    }

    int sol = 0;
    formas(tab, 0, t, r, sol);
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