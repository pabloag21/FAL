// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;


int resolver(const vector<int>& v, int t) {
    t--;

    int max = 0, ini = 0;
    for (int i = 0; i < v.size(); i++) {
        if (v[i] >= max) {
            max = v[i];
            ini = i;
        }
    }
    
    // SACO EL MAXIMO Y SU POS

    if (ini >= t && ini + t < v.size()) {
        int val_a = 0, val_b = 0;

        for (int i = ini - t; i < ini; i++)
            val_a += v[i];
        

        for (int i = ini + 1; i < ini + t; i++)
            val_b += v[i];


        if (val_a > val_b) {
            ini -= t;
        }

    }

    if (ini + t >= v.size()) {
        t++;
        ini -= ini + t - v.size();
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
