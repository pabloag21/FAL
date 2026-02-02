// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;




bool resolver(const vector<int>& v, int d) {

    int ini = v[0];
    bool apta = true;

    for (int i = 1; i < v.size() && apta; i++) {

        if (v[i] <= v[i - 1]) {
            apta = (v[i - 1] - ini) <= d;
            ini = v[i];
        }
    }

    if (apta)
        apta = (v[v.size() - 1] - ini) <= d;

    return apta;
}


bool resuelveCaso() {

    int desnivel, cotas;
    cin >> desnivel >> cotas;

    if (!std::cin)
        return false;

    vector<int> v(cotas);

    for (auto& i : v)
        cin >> i;

     bool sol = resolver(v, desnivel);

     if (sol)
         cout << "APTA\n";
     else
         cout << "NO APTA\n";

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