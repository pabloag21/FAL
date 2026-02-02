// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;


int resolver(const vector<int>& v, int t) {

    int i = 0, val = 0, max = 0, ini = 0;

    for (i; i < t; i++)
        val += v[i];

    if (val > max) {
        max = val;
    }


    for (i; i < v.size(); i++) {
        val -= v[i - t];
        val += v[i];

        if (val >= max) {
            max = val;
            ini = i - t + 1;
        }

    }

    return ini;
}

bool resuelveCaso() {

    int tam, val;
    cin >> tam >> val;

    if (tam == 0&& val == 0)
        return false;

    vector<int> v(tam);

    for (int& i : v)
        cin >> i;

    int sol = resolver(v, val);

    cout << sol << "\n";

    return true;

}

int main() {
    // Para la entrada por fichero.
    // Comentar para acepta el reto
#ifndef DOMJUDGE
    std::ifstream in("datos.txt");
    auto cinbuf = std::cin.rdbuf(in.rdbuf()); //save old buf and redirect std::cin to casos.txt
#endif 


    while (resuelveCaso())
        ;


    // Para restablecer entrada. Comentar para acepta el reto
#ifndef DOMJUDGE // para dejar todo como estaba al principio
    std::cin.rdbuf(cinbuf);
    system("PAUSE");
#endif

    return 0;
}
