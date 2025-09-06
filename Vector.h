#ifndef VECTOR_H
#define VECTOR_H

class Vector {
private:
    int* datos;       // puntero al array dinámico
    int capacidad;    // tamaño máximo del array
    int longitud;     // cantidad de elementos almacenados

    void redimensionar(); // duplicar la capacidad

public:
    Vector();
    ~Vector();

    void push_back(int valor); // agregar al final
    void pop_back();           // eliminar último
    int at(int indice) const;  // acceder a un elemento
    int size() const;          // cantidad de elementos
    int getCapacidad() const;  // capacidad del array

    void mostrar() const;      // imprimir todos los elementos
};

#endif
