#include "List.h"
#include <iostream>
using namespace std;

Lista::Lista() {
    cabeza = nullptr;
}

Lista::~Lista() {
    Nodo* actual = cabeza;
    while (actual) {
        Nodo* tmp = actual;
        actual = actual->siguiente;
        delete tmp;
    }
}

void Lista::insertarInicio(int valor) {
    Nodo* nuevo = new Nodo(valor);
    nuevo->siguiente = cabeza;
    cabeza = nuevo;
}

void Lista::insertarFinal(int valor) {
    Nodo* nuevo = new Nodo(valor);
    if (!cabeza) {
        cabeza = nuevo;
        return;
    }
    Nodo* actual = cabeza;
    while (actual->siguiente) {
        actual = actual->siguiente;
    }
    actual->siguiente = nuevo;
}

void Lista::eliminar(int valor) {
    if (!cabeza) return;

    if (cabeza->dato == valor) {
        Nodo* tmp = cabeza;
        cabeza = cabeza->siguiente;
        delete tmp;
        return;
    }

    Nodo* actual = cabeza;
    while (actual->siguiente && actual->siguiente->dato != valor) {
        actual = actual->siguiente;
    }

    if (actual->siguiente) {
        Nodo* tmp = actual->siguiente;
        actual->siguiente = tmp->siguiente;
        delete tmp;
    }
}

bool Lista::buscar(int valor) const {
    Nodo* actual = cabeza;
    while (actual) {
        if (actual->dato == valor) return true;
        actual = actual->siguiente;
    }
    return false;
}

void Lista::mostrar() const {
    Nodo* actual = cabeza;
    cout << "[";
    while (actual) {
        cout << actual->dato;
        if (actual->siguiente) cout << " -> ";
        actual = actual->siguiente;
    }
    cout << "]\n";
}
