// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

char resolver(const vector<char>& v, int ini, int fin, char i, char f) {

    if (ini == 0 && fin == v.size() - 1) {

        if (v[ini] != i)
            return i;

        if (v[fin] != f)
            return f;
    }

    if (fin - ini == 1 && v[fin] - v[ini] != 1)
        return v[ini] + 1;

    int mitad = (ini + fin) / 2;

    if (v[mitad] - v[ini] == mitad - ini) {

        return resolver(v, mitad, fin, i, f);

    }
    else {

        return resolver(v, ini, mitad, i, f);
    }

}

void resuelveCaso() {

    char ini, fin;
    cin >> ini >> fin;

    vector<char> v(fin - ini);

    for (char& c : v)
        cin >> c;

    char sol = resolver(v, 0, v.size() - 1, ini, fin);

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