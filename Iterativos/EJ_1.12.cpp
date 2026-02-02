// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;



void resolver(vector<int>& v, int err) {

    int index = 0;

    for (int i = 0; i < v.size(); i++) {

        if (v[i] != err) {

            if (index != i) {
                v[index] = v[i];
            }

            index++;
        }
    }
    v.resize(index);
}


void resuelveCaso() {

    int num, val;

    cin >> num >> val;

    vector<int> v(num);

    for (int& i : v)
        cin >> i;

    resolver(v, val);

    cout << v.size() << "\n";
    for (int i = 0; i < v.size(); i++)
        cout << v[i] << " ";

    cout << "\n";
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