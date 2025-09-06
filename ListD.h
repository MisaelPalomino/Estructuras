#ifndef LISTA_DOBLE_H
#define LISTA_DOBLE_H

struct NodoDoble {
    int dato;
    NodoDoble* anterior;
    NodoDoble* siguiente;
    NodoDoble(int v) : dato(v), anterior(nullptr), siguiente(nullptr) {}
};

class ListaDoble {
private:
    NodoDoble* cabeza;
    NodoDoble* cola;

public:
    ListaDoble();
    ~ListaDoble();

    void insertarInicio(int valor);
    void insertarFinal(int valor);
    void eliminar(int valor);
    bool buscar(int valor) const;
    void mostrarAdelante() const;
    void mostrarAtras() const;
};

#endif
