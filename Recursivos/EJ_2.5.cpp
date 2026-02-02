// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

int sumaDigitos(int n) {

    if (n / 10 == 0)
        return n;

    return n % 10 + sumaDigitos(n / 10);
}

void resuelveCaso() {

    int tam, n;
    cin >> tam >> n;

    n = sumaDigitos(n);

    for (int i = 0; i < tam; i++) {

        int digito;
        cin >> digito;

        if (sumaDigitos(digito) == n)
            cout << digito << " ";
    }
    cout << "\n";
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