// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
#include <climits>
#include <cmath>
using namespace std;

int resolver(const vector<int>& max, const vector<int>& min, int n, int d, int i) {

    if (d == -1)
        return 0;

    int val = 0;
    int p = pow(10, d), dig = n / p, v_index = i - 1;


    if (i % 2 == 0) {
        val = dig * 2 + max[v_index - 1];
    }
    else {
        val = dig * 3 + min[v_index + 1];
    }

    return val + resolver(max, min, n % p, d - 1, i + 1);
}

void maximos(vector<int>& v, int n, int l, int i, int max) {

    if (l == -1)
        return;

    int p = pow(10, l), d = n / p;

    if (d > max)
        max = d;

    v[i] = max;

    maximos(v, n % p, l - 1, i + 1, max);
}

void minimos(vector<int>& v, int n, int i, int min) {

    if (n == 0)
        return;

    int d = n % 10;

    if (d < min)
        min = d;

    v[i] = min;

    minimos(v, n/10, i - 1, min);
}


void resuelveCaso() {

    int n;
    cin >> n;

    int tam = log10(n);

    vector<int> max(tam + 1);
    vector<int> min(tam + 1);

    maximos(max, n, tam, 0, INT_MIN);
    minimos(min, n, tam, INT_MAX);

    int sol = resolver(max, min, n, tam, 1);

    cout << sol << "\n";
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