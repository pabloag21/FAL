// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;


int resolver(const vector<int>& v, int ini, int fin) {

    if (ini > fin)
        return -1;

    int mitad = (fin + ini) / 2;

    if (v[mitad] % 2 == 1) {
        return v[mitad];
    }
    else if (v[mitad] == v[0] + mitad * 2) {
        return resolver(v, mitad + 1, fin);
    }
    else {
        return resolver(v, ini, mitad - 1);
    }
}


bool resuelveCaso() {

    int n;
    cin >> n;

    if (n == 0)
        return false;

    vector<int> v(n);

    for (int& i : v)
        cin >> i;


    int sol = resolver(v, 0, v.size() - 1);


    cout << sol << endl;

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
