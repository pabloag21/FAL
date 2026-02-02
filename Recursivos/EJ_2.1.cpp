// Nombre del alumno .....
// Usuario del Juez ......


#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;



int resolver(int a, int b) {

    if (b == 0)
        return a;

    return resolver(b, a % b);

}


bool resuelveCaso() {

    int a, b;
    cin >> a >> b;

    if (a == 0 && b == 0)
        return false;

    int sol;

    if (a > b)
        sol = resolver(a, b);
    else
        sol = resolver(b, a);

    cout << sol << "\n";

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
