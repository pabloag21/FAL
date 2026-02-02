// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;



// función que resuelve el problema
int resolver(const vector<int>& v, int d) {
    int max = 1, act = 1, subidas = 0;
    d--;

    for (int i = 1; i < v.size(); i++) {

        if (v[i - 1] < v[i])
            subidas++;
        else
            subidas = 0;

        if (subidas > d)
            act = d + 1;
        else
            act++;

        if (act > max)
            max = act;
    }
    return max;
}


void resuelveCaso() {

    int tam, d;
    cin >> tam >> d;

    vector<int> v(tam);

    for (int& i : v)
        cin >> i;


    int sol = resolver(v, d);

    cout << sol << endl;

}

int main() {
    // Para la entrada por fichero.
    // Comentar para acepta el reto
#ifndef DOMJUDGE
    std::ifstream in("datos.txt");
    auto cinbuf = std::cin.rdbuf(in.rdbuf()); //save old buf and redirect std::cin to casos.txt
#endif 


    int numCasos;
    std::cin >> numCasos;
    for (int i = 0; i < numCasos; ++i)
        resuelveCaso();


    // Para restablecer entrada. Comentar para acepta el reto
#ifndef DOMJUDGE // para dejar todo como estaba al principio
    std::cin.rdbuf(cinbuf);
    system("PAUSE");
#endif

    return 0;
}