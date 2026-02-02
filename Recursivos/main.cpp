#include <iostream>
#include <vector>
using namespace std;

void particion(vector<int>& v, int c, int f, int m, int& p, int& q) {
    int i = c;
    p = c;
    q = f;

    while (i <= q) {
        if (v[i] < m) {
            swap(v[i], v[p]);
            p++;
            i++;
        }
        else if (v[i] > m) {
            swap(v[i], v[q]);
            q--;
        }
        else {
            i++;
        }
    }
}

void mostrarVector(const vector<int>& v) {
    for (int i : v) {
        cout << i << " ";
    }
    cout << endl;
}

int main() {

    vector<int> v = { 10 , 20, 30, 5, 4, 3 };

    mostrarVector(v);

    int p, q;
    particion(v, 0, v.size() - 1, 6, p, q);


    cout << endl;

    mostrarVector(v);
    cout << p << " " << q << "\n";
}