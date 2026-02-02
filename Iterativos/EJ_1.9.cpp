// Pablo Aguilar García
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;



int resolver(const vector<int>& v) {


    int max = 1, cont = 1, val = v[0];
    for (int i = 1; i < v.size(); i++) {

        if (cont > max) {
            max = cont;
            val = v[i - 1];
        }

        if (v[i] == v[i - 1])
            cont++;
        else
            cont = 1;

    }

    if (cont > max)
        val = v[v.size() - 1];

    return val;
}

bool resuelveCaso() {
    
    int num;

    cin >> num;

    if (num == -1)
        return false;

    vector<int> v(num);

    for (int& i : v)
        cin >> i;

    sort(v.begin(), v.end());

    int sol = resolver(v);

    cout << sol << "\n";

    return true;

}

int main() {

#ifndef DOMJUDGE
    std::ifstream in("datos.txt");
    auto cinbuf = std::cin.rdbuf(in.rdbuf());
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
