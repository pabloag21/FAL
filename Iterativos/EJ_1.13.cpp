// Nombre del alumno .....
// Usuario del Juez ......


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;



long long int resolver(const vector<long long int>& v, int ini, int fin) { // Coste O(1)

    return ini != 0 ? v[fin] - v[ini - 1] : v[fin];
}

bool resuelveCaso() {
    
    int ini, fin;
    cin >> ini >> fin;

    if (ini == 0 && fin == 0)
        return false;

    vector<long long int> v(fin - ini + 1);

    cin >> v[0];
    for (int i = 1; i < v.size(); i++) {
        cin >> v[i];
        v[i] += v[i - 1];
    }

    int req;
    cin >> req;

    for (int i = 0; i < req; i++) {

        int a, b;
        cin >> a >> b;

        a -= ini; b -= ini;

        long long int sol = resolver(v, a, b);

        cout << sol << "\n";
    }
    cout << "---\n";

    return true;

}

int main() {
    // Para la entrada por fichero.
    // Comentar para acepta el reto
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