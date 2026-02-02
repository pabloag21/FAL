// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;



// función que resuelve el problema
void resolver(const vector<pair<string,int>>& v, vector<string>& altos, vector<string>& bajos, int alt){

    for (auto i : v) {
        if (i.second <= alt)
            bajos.push_back(i.first);
        else
            altos.push_back(i.first);
    }
}

// Resuelve un caso de prueba, leyendo de la entrada la
// configuración, y escribiendo la respuesta
bool resuelveCaso() {

    int num, alt;
    cin >> num >> alt;

    if (!std::cin)
        return false;

    vector<pair<string, int>> v(num);
    vector<string> altos;
    vector<string> bajos;

    for (auto& i : v)
        cin >> i.first >> i.second;
    

    resolver(v, altos, bajos, alt);

    sort(altos.begin(), altos.end());
    sort(bajos.begin(), bajos.end());

    cout << "Bajos: ";
    for (auto i : bajos)
        cout << i << " ";
    cout << "\n";

    cout << "Altos: ";
    for (auto i : altos)
        cout << i << " ";
    cout << "\n";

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