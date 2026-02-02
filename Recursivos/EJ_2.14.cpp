// Pablo Aguilar Garcia
// E01


#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector> 
using namespace std;


int resolver(const vector<int>& v) {


}


bool resuelveCaso() {

    int num;
    cin >> num;

    if (!std::cin)
        return false;

    vector<int> v(num);

    for (int& i : v)
        cin >> i;


    int sol = resolver();




    return true;

}

int main() {

#ifndef DOMJUDGE
    std::ifstream in("datos.txt");
    auto cinbuf = std::cin.rdbuf(in.rdbuf());
#endif 
    srand(time(NULL));
    while (resuelveCaso())
        ;

#ifndef DOMJUDGE
    std::cin.rdbuf(cinbuf);
    system("PAUSE");
#endif

    return 0;
}