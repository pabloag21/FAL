// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

int resuelve(const vector<int>& v) {

    if (v.size() == 1)
        return 1;

    if (v.empty())
        return 0;

    pair<int, int> ini = { 0, v[0] };
    int max = 1, tiempo;

    for (int i = 1; i < v.size(); i++) {

        if (v[i] >= ini.second) {

            if (v[i] > ini.second)
                tiempo = i - ini.first;
            else
                tiempo = i - ini.first + 1;

            ini = { i, v[i] };

            if (tiempo > max)
                max = tiempo;
        }
    }
    tiempo = v.size() - ini.first;

    if (tiempo > max)
        max = tiempo;

    return max;
}

void resuelveCaso() {
    
    int num;
    cin >> num;

    vector<int> v(num);

    for (int& i : v) {
        cin >> i;
    }

    int sol = resuelve(v);

    cout << sol << "\n";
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