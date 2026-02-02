// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
#include <climits>
using namespace std;

/* Cota(i) = v.size() - i 
   Coste O(n) -> n = v.size()
*/


// Precondicion
// 0 <= p < v.size
bool resolver(const vector<int>& v, int p) { // * dev b *//

    int max = INT_MIN, min = INT_MAX;

    for (int i = 0; i < v.size(); i++) {

        if (i > p) {

            if (v[i] < min)
                min = v[i];

        }
        else {

            if (v[i] > max)
                max = v[i];

        } 
    }
    return max < min;
}
// Postcondicion
// b = max i: 0 <= i <= p: v[i] < min j: p < j < v.size: v[j] 

void resuelveCaso() {

    int tam, p;
    cin >> tam >> p;

    vector<int> v(tam);

    for (int& i : v)
        cin >> i;

    bool sol = resolver(v, p);

    if (sol)
        cout << "SI\n";
    else
        cout << "NO\n";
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