// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

struct edificio {
    string nombre;
    int altura;
    int piso;
};

vector<string> resuelve(const vector<edificio>& e) {
    vector<string> v;

    int alt = 0;

    for (int i = e.size() - 1; i >= 0; i--) {

        if (e[i].piso != -1 && e[i].piso > alt)
            v.push_back(e[i].nombre);

        if (e[i].altura > alt)
            alt = e[i].altura;
    }

    return v;
}

bool resuelveCaso() {

    int e;
    cin >> e;

    if (e == 0)
        return false;

    vector<edificio> v(e);

    for (edificio& ed : v)
        cin >> ed.nombre >> ed.altura >> ed.piso;

    vector<string> sol = resuelve(v);

    if (sol.empty()) {
        cout << "NINGUNO\n";
    }
    else {
        cout << sol.size() << "\n";

        for (string nom : sol)
            cout << nom << " ";

        cout << "\n";
    }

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