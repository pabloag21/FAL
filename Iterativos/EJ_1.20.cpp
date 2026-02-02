// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;


// VENTA DESLIZANTE
int resolver(const vector<int>& v, int l) {

    int i = 0, val = 0, cont = 0;

    for (i; i < l; i++) { // Inicializo la ventana
        if (v[i] == 0)
            val--;
        else if (v[i] == 1)
            val++;
    }

    if (val == 0)
        cont++;

    for (i; i < v.size(); i++) { // si llega un valor nuevo actualizo val y si se va uno tambien lo actualizo en consecuencia
        
        if (v[i] == 0)
            val--;
        else if (v[i] == 1)
            val++;

        if (v[i-l] == 0)
            val++;
        else if (v[i-l] == 1)
            val--;

        if (val == 0)
            cont++;
    }
    return cont;
}


void resuelveCaso() {

    int tam, l;
    cin >> l >> tam;

    vector<int> v(tam);

    for (int& i : v)
        cin >> i;

    int sol = resolver(v, l);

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