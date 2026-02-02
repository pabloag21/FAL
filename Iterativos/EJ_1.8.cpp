// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;


pair<int,int> resolver(const vector<int>& v, int a) {
    
    int tam = 0, max = 0, ini = 0;
    for (int i = 0; i < v.size(); i++) {

        if (v[i] <= a && tam > 0) {
            if (tam > max) {
                max = tam;
                ini = i - tam;
            }
            tam = 0;
        }

        if (v[i] > a)
            tam++;
    }

    if (tam > 0 && tam > max) {
        max = tam;
        ini = v.size() - tam;
    }

    return { ini, max + ini - 1};
}

void resuelveCaso() {

    int tam, alt;
    cin >> tam >> alt;

    vector<int> v(tam);

    for (int& i : v)
        cin >> i;

    pair<int,int> sol = resolver(v, alt);

    cout << sol.first << " " << sol.second << endl;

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