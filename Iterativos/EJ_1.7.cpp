// Pablo Aguilar García
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;


bool resolver(const vector<int>& v, int t) {

    int cont = 1;
    bool peligro = false;

    for (int i = 1; i < v.size() && !peligro; i++) {
        
        if (cont >= t)
            if (v[i] < v[i - 1])
                peligro = true;

        if (v[i] == v[i - 1])
            cont++;
        else
            cont = 1;
    }
    return peligro;
}

bool resuelveCaso() {

    int tam, num;
    cin >> tam >> num;

    if (tam == 0 && num == 0)
        return false;

    vector<int> v(tam);

    for (auto& i : v)
        cin >> i;

    bool sol = resolver(v, num);

    if (sol)
        cout << "SI\n";
    else
        cout << "NO\n";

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
