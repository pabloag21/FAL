// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
#include <climits>
using namespace std;


pair<long long int,int> resolver(const vector<int>& v) {

    int min = INT_MAX, cont = 0;
    long long int acum = 0;

    for (int i : v) {

        if (i < min) {
            min = i;
            cont = 1;
        }
        else if (i == min) {
            cont++;
        }
        acum += i;
    }

    acum -= cont * min;

    return { acum, v.size() - cont };
}


void resuelveCaso() {

    int num;
    cin >> num;

    vector<int> v(num);

    for (int& i : v)
        cin >> i;

   pair<long long int,int> sol = resolver(v);

   cout << sol.first << " " << sol.second << "\n";
}

int main() {

#ifndef DOMJUDGE
    std::ifstream in("datos.txt");
    auto cinbuf = std::cin.rdbuf(in.rdbuf());
#endif 

    int numCasos;
    std::cin >> numCasos;
    for (int i = 0; i < numCasos; ++i)
        resuelveCaso();

#ifndef DOMJUDGE
    std::cin.rdbuf(cinbuf);
    system("PAUSE");
#endif

    return 0;
}