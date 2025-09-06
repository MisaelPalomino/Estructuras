#ifndef LISTA_H
#define LISTA_H

struct Nodo {
    int dato;
    Nodo* siguiente;
    Nodo(int v) : dato(v), siguiente(nullptr) {}
};

class Lista {
private:
    Nodo* cabeza;

public:
    Lista();
    ~Lista();

    void insertarInicio(int valor);   // Inserta al inicio
    void insertarFinal(int valor);    // Inserta al final
    void eliminar(int valor);         // Elimina un nodo por valor
    bool buscar(int valor) const;     // Busca un valor
    void mostrar() const;             // Imprime la lista
};

#endif
