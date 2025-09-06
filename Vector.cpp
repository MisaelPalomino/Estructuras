#include "Vector.h"
#include <iostream>
using namespace std;

Vector::Vector() {
    capacidad = 4;
    longitud = 0;
    datos = new int[capacidad];
}

Vector::~Vector() {
    delete[] datos;
}

void Vector::redimensionar() {
    capacidad *= 2;
    int* nuevo = new int[capacidad];
    for (int i = 0; i < longitud; i++) {
        nuevo[i] = datos[i];
    }
    delete[] datos;
    datos = nuevo;
}

void Vector::push_back(int valor) {
    if (longitud == capacidad) {
        redimensionar();
    }
    datos[longitud++] = valor;
}

void Vector::pop_back() {
    if (longitud > 0) {
        longitud--;
    }
}

int Vector::at(int indice) const {
    if (indice < 0 || indice >= longitud) {
        cerr << "Error: índice fuera de rango\n";
        return -1;
    }
    return datos[indice];
}

int Vector::size() const {
    return longitud;
}

int Vector::getCapacidad() const {
    return capacidad;
}

void Vector::mostrar() const {
    cout << "[";
    for (int i = 0; i < longitud; i++) {
        cout << datos[i];
        if (i < longitud - 1) cout << ", ";
    }
    cout << "]\n";
}
