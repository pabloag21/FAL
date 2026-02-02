// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;



int resolver(const vector<int>& v) {

    int impares = 0, cont = 0;

    for (int i = 0; i < v.size(); i++) {

        if (v[i] % 2 == 0)
            cont += impares;
        else
            impares++;        
    }
    return cont;
}


void resuelveCaso() {

    int tam;

    cin >> tam;

    vector<int> v(tam);

    for (int& i : v)
        cin >> i;


    int sol = resolver(v);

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