// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

bool resuelve(const vector<int>& v, int c) {


    int acum = 1;
    bool pueden = false;

    for (int i = 1; i < v.size() && !pueden; i++) {

        if (acum >= c) {
            if (v[i] > v[i - 1])
                pueden = true;
        }

        if (v[i] == v[i - 1])
            acum++;
        else
            acum = 1;

    }
    return pueden;
}



bool resuelveCaso() {

    int tam, c;
    cin >> tam >> c;

    if (tam == 0 && c == 0)
        return false;

    vector<int> v(tam);

    for (auto& i : v)
        cin >> i;

    if (resuelve(v, c))
        cout << "SI\n";
    else
        cout << "NO\n";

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