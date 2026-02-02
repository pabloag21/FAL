// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;


vector<int> resuelve(const vector<int>& v, int ini, int fin) {
    vector<int> sol;
    int max = v[0];

    for (int i = 0; i < v.size(); i++) {

        if (v[i] > max) {
            sol.push_back(ini + i);
            max = v[i];
        }
    }


    return sol;
}


void resuelveCaso() {

    int ini, fin;
    cin >> ini >> fin;

    vector<int> v(fin - ini + 1);

    for (auto& i : v)
        cin >> i;

    vector<int> sol = resuelve(v, ini, fin);

    for (auto i : sol)
        cout << i << " ";

    cout << "\n";
}

int main() {
    // Para la entrada por fichero.
    // Comentar para acepta el reto
#ifndef DOMJUDGE
    std::ifstream in("datos.txt");
    auto cinbuf = std::cin.rdbuf(in.rdbuf()); //save old buf and redirect std::cin to casos.txt
#endif 


    int numCasos;
    std::cin >> numCasos;
    for (int i = 0; i < numCasos; ++i)
        resuelveCaso();


    // Para restablecer entrada. Comentar para acepta el reto
#ifndef DOMJUDGE // para dejar todo como estaba al principio
    std::cin.rdbuf(cinbuf);
    system("PAUSE");
#endif

    return 0;
}