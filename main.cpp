#include <iostream>
#include "Vector.h"
using namespace std;

int main() {
    Vector v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50); // aquí se redimensiona

    v.mostrar();

    cout << "Elemento en posición 2: " << v.at(2) << endl;
    cout << "Tamaño: " << v.size() << endl;
    cout << "Capacidad: " << v.getCapacidad() << endl;

    v.pop_back();
    v.mostrar();

    return 0;
}
