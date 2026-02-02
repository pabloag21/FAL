// Pablo Aguilar Garcia
// FAL-E01


#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;




bool resuelveCaso() {
    int num, index = -1;
    cin >> num;

    if (num == 0)
        return false;

    string pais, str;
    cin >> pais;

    int ult = 0;

    for (int i = 0; i < num; i++) {
        cin >> str;

        if (str == pais)
            index = i;
    }

    if (index != -1)
        cout << num - index << endl;
    else
        cout << "NUNCA" << endl;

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