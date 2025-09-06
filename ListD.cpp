#include "ListD.h"
#include <iostream>
using namespace std;

ListaDoble::ListaDoble() {
    cabeza = nullptr;
    cola = nullptr;
}

ListaDoble::~ListaDoble() {
    NodoDoble* actual = cabeza;
    while (actual) {
        NodoDoble* tmp = actual;
        actual = actual->siguiente;
        delete tmp;
    }
}

void ListaDoble::insertarInicio(int valor) {
    NodoDoble* nuevo = new NodoDoble(valor);
    if (!cabeza) {
        cabeza = cola = nuevo;
    } else {
        nuevo->siguiente = cabeza;
        cabeza->anterior = nuevo;
        cabeza = nuevo;
    }
}

void ListaDoble::insertarFinal(int valor) {
    NodoDoble* nuevo = new NodoDoble(valor);
    if (!cola) {
        cabeza = cola = nuevo;
    } else {
        cola->siguiente = nuevo;
        nuevo->anterior = cola;
        cola = nuevo;
    }
}

void ListaDoble::eliminar(int valor) {
    if (!cabeza) return;

    NodoDoble* actual = cabeza;

    while (actual && actual->dato != valor) {
        actual = actual->siguiente;
    }

    if (!actual) return; // no encontrado

    if (actual == cabeza) {
        cabeza = cabeza->siguiente;
        if (cabeza) cabeza->anterior = nullptr;
        else cola = nullptr; // lista vacía
    } else if (actual == cola) {
        cola = cola->anterior;
        if (cola) cola->siguiente = nullptr;
        else cabeza = nullptr;
    } else {
        actual->anterior->siguiente = actual->siguiente;
        actual->siguiente->anterior = actual->anterior;
    }

    delete actual;
}

bool ListaDoble::buscar(int valor) const {
    NodoDoble* actual = cabeza;
    while (actual) {
        if (actual->dato == valor) return true;
        actual = actual->siguiente;
    }
    return false;
}

void ListaDoble::mostrarAdelante() const {
    NodoDoble* actual = cabeza;
    cout << "[";
    while (actual) {
        cout << actual->dato;
        if (actual->siguiente) cout << " <-> ";
        actual = actual->siguiente;
    }
    cout << "]\n";
}

void ListaDoble::mostrarAtras() const {
    NodoDoble* actual = cola;
    cout << "[";
    while (actual) {
        cout << actual->dato;
        if (actual->anterior) cout << " <-> ";
        actual = actual->anterior;
    }
    cout << "]\n";
}
