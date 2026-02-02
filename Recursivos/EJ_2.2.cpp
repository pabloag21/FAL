// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;



string resolver(int num) {

    if (num == 1) {
        return "1";
    }
    else if (num == 0) {
        return "0";
    }

    string str;
    if (num % 2 == 0)
        str = "0";
    else
        str = "1";
       
    return str + resolver(num / 2);
   

}


void resuelveCaso() {

    int num;
    cin >> num;

    string sol = resolver(num);

    for (int i = sol.size() - 1; i >= 0; i--) {
        cout << sol[i];
    }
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