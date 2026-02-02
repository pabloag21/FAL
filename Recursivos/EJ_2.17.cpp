// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

struct Data {
    bool es;
    int min;
    int max;
};


Data resolver(const vector<int>& v, int ini, int fin) {

    if (ini == fin)
        return Data{ true, v[ini], v[fin]};

    if (fin - ini == 1) {

        if (v[ini] <= v[fin])
            return { true, v[ini], v[fin] };
        else
            return { false, -1, -1 };
    }

    Data izq = resolver(v, ini, (ini + fin) / 2);
    Data der = resolver(v, (ini + fin) / 2 + 1, fin);

    int max = std::max(izq.max, der.max);
    int min = std::min(izq.min, der.min);

    bool es = der.max >= izq.max && izq.min <= der.min && izq.es && der.es;

    return Data{ es, min, max };
}


bool resuelveCaso() {

    int n;
    cin >> n;

    if (n == 0)
        return false;

    vector<int> v(1, n);
    
    cin >> n;

    while (n != 0) {
        v.push_back(n);
        cin >> n;
    }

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
