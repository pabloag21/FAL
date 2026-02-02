// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

bool distinto(const vector<int>& a, const vector<int>& v, int index) {
    return (!v.empty() && a[index] != v[v.size() - 1]) || v.empty();
}


vector<int> resolver(const vector<int>& a, const vector<int>& b){
    vector<int> v;

    int index_1 = 0, index_2 = 0, tam = a.size() + b.size() - 1;

    for (int i = 0; i < tam && index_1 < a.size() && index_2 < b.size(); i++) {

        if (a[index_1] > b[index_2]) {

            if(distinto(b, v, index_2))
                v.push_back(b[index_2]);

            index_2++;
        }
        else {
            if (distinto(a, v, index_1))
                v.push_back(a[index_1]);

            index_1++;
        }
    }

    while (index_1 < a.size()) {
        if (distinto(a, v, index_1))
            v.push_back(a[index_1]);

        index_1++;
    }

    while (index_2 < b.size()) {
        if (distinto(b, v, index_2))
            v.push_back(b[index_2]);

        index_2++;
    }

    return v;
}


void resuelveCaso() {

    int a, b;
    cin >> a >> b;

    vector<int> va(a);
    vector<int> vb(b);

    for (int& i : va)
        cin >> i;

    for (int& i : vb)
        cin >> i;

    vector<int> sol = resolver(va, vb);

    for (int i : sol)
        cout << i << " ";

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