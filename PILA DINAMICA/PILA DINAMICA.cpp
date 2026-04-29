#include <iostream>      // Incluye la librería estándar para entrada y salida
using namespace std;     // Permite usar cout y cin sin escribir std a cada rato

// Definimos la estructura de un nodo
struct Nodo {
    int dato;            // Valor que guarda el nodo
    Nodo* siguiente;     // Puntero al siguiente nodo
};

// Clase que repreresenta una pila dinámica
class PilaDinamica {
private:
    Nodo* cima;          // Apunta al nodo en la cima de la pila

public:
    PilaDinamica() : cima(nullptr) {} // Constructor: inicializa la pila vacía

    // Destructor: libera la memoria de todos los nodos
    ~PilaDinamica() {
        while (cima != nullptr) { // Mientras haya nodos en la pila
            pop();                // Eliminamos cada nodo usando la función pop
        }
    }

    // Inserta un elemento en la pila
    void push(int valor) {
        Nodo* nuevo = new Nodo;   // Creamos un nuevo nodo en memoria
        nuevo->dato = valor;      // Guardamos el valor en el nodo
        nuevo->siguiente = cima;  // El nuevo nodo apunta a la antigua cima
        cima = nuevo;             // La cima pasa a ser el nuevo nodo
    }

    // Elimina y devuelve el elemento en la cima
    int pop() {
        if (cima == nullptr) {    // Si la pila está vacía
            cout << "Pila vacia (underflow)." << endl;
            return -1;            // Valor de error
        }
        Nodo* temp = cima;        // Guardamos el nodo actual
        int valor = temp->dato;   // Guardamos el valor del nodo
        cima = cima->siguiente;   // La nueva cima es el siguiente nodo
        delete temp;              // Liberamos la memoria del nodo eliminado
        return valor;             // Devolvemos el valor eliminado
    }

    // Devuelve el elemento en la cima sin eliminarlo
    int peek() const {
        if (cima == nullptr) {    // Si la pila está vacía
            cout << "Pila vacia." << endl;
            return -1;            // Valor de error
        }
        return cima->dato;        // Devolvemos el valor en la cima
    }
};

int main() {
    PilaDinamica pila;            // Creamos una pila dinámica
    pila.push(100);               // Insertamos el número 100
    pila.push(200);               // Insertamos el número 200
    pila.push(300);               // Insertamos el número 300

    cout << "Elemento en la cima: " << pila.peek() << endl; // Muestra el último insertado (300)
    cout << "Elemento eliminado: " << pila.pop() << endl;   // Elimina y muestra 300
    cout << "Elemento eliminado: " << pila.pop() << endl;   // Elimina y muestra 200

    return 0; // Fin del programa
}
