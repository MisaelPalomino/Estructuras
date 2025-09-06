#include <iostream>
#include "List.h"
using namespace std;

int main() {
    Lista lista;

    lista.insertarInicio(10);
    lista.insertarFinal(20);
    lista.insertarFinal(30);
    lista.insertarInicio(5);

    cout << "Lista actual: ";
    lista.mostrar();

    cout << "Buscando 20: " << (lista.buscar(20) ? "Encontrado" : "No encontrado") << endl;
    cout << "Buscando 100: " << (lista.buscar(100) ? "Encontrado" : "No encontrado") << endl;

    lista.eliminar(20);
    cout << "Después de eliminar 20: ";
    lista.mostrar();

    lista.eliminar(5);
    cout << "Después de eliminar 5: ";
    lista.mostrar();

    return 0;
}
