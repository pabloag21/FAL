// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

struct Data {
    bool es;
    int par;
};

Data resolver(const vector<int>& v, int ini, int fin) {

    if (ini == fin)
        return { true, v[ini] % 2 == 0 ? 1 : 0};

    if (fin - ini == 1) {
        
        int pares = 0;

        if (v[ini] % 2 == 0)
            pares++;

        if (v[fin] % 2 == 0)
            pares++;

        return { true, pares };
    }

    Data izq = resolver(v, ini, (ini + fin) / 2);
    Data der = resolver(v, (ini + fin) / 2 + 1, fin);

    int dif = abs(izq.par - der.par);

    return { dif <= 2 && izq.es && der.es, izq.par + der.par };
}

bool resuelveCaso() {

    int n;
    cin >> n;

    if (n == 0)
        return false;

    vector<int> v(n);

    for (int& i : v)
        cin >> i;


    Data sol = resolver(v, 0, v.size() - 1);

    if (sol.es)
        cout << "SI\n";
    else
        cout << "NO\n";

    return true;
}

int main() {

#ifndef DOMJUDGE
    std::ifstream in("datos.txt");
    auto cinbuf = std::cin.rdbuf(in.rdbuf());
#endif 


    while (resuelveCaso())
        ;

#ifndef DOMJUDGE 
    std::cin.rdbuf(cinbuf);
    system("PAUSE");
#endif

    return 0;
}
