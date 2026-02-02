// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
#include <tuple>
using namespace std;


tuple<int,int,int> resolver(const vector<int>& v) {

    int ganados = 0, veces = 0, jugados = 0;
    int max = 0;

    for (int i = 0; i < v.size(); i++) {

        if (v[i] > 0) {
            ganados++;
        }
        else {
            ganados = 0;

        }


        if (ganados > max) {
            max = ganados;
            veces = 1;
            jugados = 0;
        }
        else if (ganados == max && ganados != 0) {
            veces++;
            jugados = 0;
        }
        else {
            jugados++;
        }
    }


    return { max, veces, jugados };
}

// Resuelve un caso de prueba, leyendo de la entrada la
// configuración, y escribiendo la respuesta
bool resuelveCaso() {
    
    int num;
    cin >> num;

    if (!std::cin)
        return false;

    vector<int> v(num);

    for (int& i : v)
        cin >> i;

    tuple<int,int,int> sol = resolver(v);

    cout << get<0>(sol) << " " << get<1>(sol) << " " << get<2>(sol) << "\n";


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