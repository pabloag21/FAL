// Pablo Aguilar Garcia
// E01

#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
#include <climits>
using namespace std;



struct Adorno {
    float coste;
    float superficie;
};

struct Data {
    int s, c, C;
    float D;
};

/*
* PODO -> SI RELLENO LOS HUECOS RESTANTES CON EL ELEMENTO CON MAYOR VALOR/DENSIDAD Y AUN ASI NO MEJORO PODO
* 
* ACTUALIZO MARCADORES PARA LA NUEVA ITERACIÓN
* 
* SI ME CABE ALGO MÁS EN LA MOCHILA PRUEBO ESA COMBINACION
* 
* ACTUALIZO LOS MARCADORES Y PRUEBO A NO PONERLO
* 
*/

// HAY QUE PODAR
void resuelve(const vector<Adorno>& a, Data& d, int k, int n, int& maximo) {

    //PODA -> SI DOY POR HECHO QUE APARTIR DE AHORA VOY A RELLENARLO CON EL MAS VALIOSO EN FUNCION DEL PESO
    // Y AUN ASI NO MEJORO LO QUE YA TENGO, PODO LA RAMA
    if ((d.C - d.c) * d.D + d.s <= maximo)
        return;

    d.s += a[k].superficie;
    d.c += a[k].coste;

    if (d.c <= d.C) {

        if (k == n - 1) {
            maximo = max(maximo, d.s);
        }
        else {
            resuelve(a, d, k + 1, n, maximo);
        }
    }
    d.s -= a[k].superficie;
    d.c -= a[k].coste;

    if (k == n - 1) {
        maximo = max(maximo, d.s);
    }
    else {
        resuelve(a, d, k + 1, n, maximo);
    }

}

bool resuelveCaso() {

    int n, p;
    cin >> n >> p;

    if (!std::cin)
        return false;
    
    vector<Adorno> v(n);

    for (auto& i : v) cin >> i.coste >> i.superficie;

    float max = 0;
    for (int i = 0; i < n; i++)
        if (max < v[i].superficie / v[i].coste)
            max = v[i].superficie / v[i].coste;

    Data d = { 0, 0, p, max };
    int maximo = INT_MIN;

    resuelve(v, d, 0, n, maximo);

    cout << maximo << "\n";

    return true;
}

int main() {

#ifndef DOMJUDGE
    std::ifstream in("datos.txt");
    auto cinbuf = std::cin.rdbuf(in.rdbuf());
#endif 

    while (resuelveCaso())
        ;

#ifndef DOMJUDGE
    std::cin.rdbuf(cinbuf);
    system("PAUSE");
#endif

    return 0;
}