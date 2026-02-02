// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

int buscarIz(const vector<int>& v, int alt, int i) {

    if (i >= v.size())
        return -1;

    if (v[i] == alt)
        return i;

    return buscarIz(v, alt, i + 1);
}

int buscarDr(const vector<int>& v, int alt, int i) {

    if (i < 0)
        return -1;

    if (v[i] == alt)
        return i;

    return buscarDr(v, alt, i - 1);
}

bool resuelveCaso() {

    int tam, alt;
    cin >> tam >> alt;

    if (!std::cin)
        return false;

    vector<int> v(tam);

    for (int& i : v)
        cin >> i;



    int izq = buscarIz(v, alt, 0);

    if (izq != -1) {
        int der = buscarDr(v, alt, v.size() - 1);

        if (der != izq)
            cout << izq << " ";

        cout << der << "\n";
    }
    else {
        cout << "NO EXISTE\n";
    }


    return true;

}

int main() {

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