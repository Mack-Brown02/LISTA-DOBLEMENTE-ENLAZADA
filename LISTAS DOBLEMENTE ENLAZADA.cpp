#include <iostream> // Biblioteca utilizada para manejar entradas y salidas
using namespace std; // Permite usar cout y endl sin escribir std::

// En insertarInicio, se crea un nodo y se ajustan los punteros siguiente y anterior según corresponda.
// Se ofrecen dos funciones de impresión: una que recorre la lista hacia adelante (imprimirAdelante) y otra hacia atrás (imprimirAtras), aprovechando los punteros dobles.
// La función eliminar busca el nodo con el dato deseado y actualiza los punteros de los nodos vecinos para mantener la integridad de la lista.

struct NodoDoble { // Estructura que representa un nodo doblemente enlazado

    int dato; // Variable donde se almacena el dato del nodo

    NodoDoble* siguiente; // Puntero al siguiente nodo de la lista

    NodoDoble* anterior; // Puntero al nodo anterior
};

class ListaDoble { // Clase que representa la lista doblemente enlazada

private: // Área privada de la clase

    NodoDoble* cabeza; // Puntero que señala el inicio de la lista

public: // Área pública de la clase

    // Constructor que inicializa la lista vacía
    ListaDoble() : cabeza(nullptr) {}

    // Inserta un nuevo nodo al inicio de la lista
    void insertarInicio(int valor) {

        // Reserva memoria para un nuevo nodo
        NodoDoble* nuevo = new NodoDoble;

        // Guarda el valor recibido en el nodo
        nuevo->dato = valor;

        // El nuevo nodo apunta a la cabeza actual
        nuevo->siguiente = cabeza;

        // El nodo nuevo no tiene anterior porque será el primero
        nuevo->anterior = nullptr;

        // Verifica si la lista contiene nodos
        if (cabeza != nullptr) {

            // Actualiza el puntero anterior de la cabeza actual
            cabeza->anterior = nuevo;
        }

        // La cabeza ahora será el nuevo nodo
        cabeza = nuevo;
    }

    // Imprime la lista de principio a fin
    void imprimirAdelante() {

        // Puntero auxiliar para recorrer la lista
        NodoDoble* actual = cabeza;

        // Texto de encabezado
        cout << "Lista (adelante): ";

        // Recorre todos los nodos de la lista
        while (actual != nullptr) {

            // Muestra el dato de cada nodo
            cout << actual->dato << " <-> ";

            // Avanza al siguiente nodo
            actual = actual->siguiente;
        }

        // Marca el final de la lista
        cout << "NULL" << endl;
    }

    // Imprime la lista de fin a principio
    void imprimirAtras() {

        // Puntero auxiliar que inicia en la cabeza
        NodoDoble* actual = cabeza;

        // Si la lista está vacía, termina la función
        if (actual == nullptr) return;

        // Llegar al ultimo nodo
        while (actual->siguiente != nullptr) {

            // Avanza hasta el nodo final
            actual = actual->siguiente;
        }

        // Encabezado de impresión
        cout << "Lista (atrás): ";

        // Recorre la lista desde atrás hacia adelante
        while (actual != nullptr) {

            // Muestra el dato almacenado
            cout << actual->dato << " <-> ";

            // Retrocede al nodo anterior
            actual = actual->anterior;
        }

        // Indica el final de la lista
        cout << "NULL" << endl;
    }

    // Elimina el primer nodo que contenga el valor dado
    void eliminar(int valor) {

        // Puntero auxiliar para buscar el nodo
        NodoDoble* actual = cabeza;

        // Busca el nodo que contiene el valor indicado
        while (actual != nullptr && actual->dato != valor) {

            // Continúa al siguiente nodo
            actual = actual->siguiente;
        }

        // Comprueba si el valor no existe
        if (actual == nullptr) {

            // Mensaje de dato no encontrado
            cout << "Valor no encontrado." << endl;

            // Sale de la función
            return;
        }

        // Verifica si existe un nodo anterior
        if (actual->anterior != nullptr) {

            // Une el nodo anterior con el siguiente
            actual->anterior->siguiente = actual->siguiente;
        }
        else {

            // Se elimina la cabeza
            // La cabeza pasa a ser el siguiente nodo
            cabeza = actual->siguiente;
        }

        // Comprueba si existe un nodo siguiente
        if (actual->siguiente != nullptr) {

            // Actualiza el puntero anterior del siguiente nodo
            actual->siguiente->anterior = actual->anterior;
        }

        // Libera la memoria del nodo eliminado
        delete actual;

        // Mensaje de confirmación
        cout << "Valor eliminado: " << valor << endl;
    }

    // Destructor para liberar la memoria de la lista
    ~ListaDoble() {

        // Puntero auxiliar para recorrer la lista
        NodoDoble* actual = cabeza;

        // Recorre todos los nodos mientras existan
        while (actual != nullptr) {

            // Guarda temporalmente el siguiente nodo
            NodoDoble* siguiente = actual->siguiente;

            // Libera la memoria del nodo actual
            delete actual;

            // Avanza al siguiente nodo
            actual = siguiente;
        }
    }
};

// Función principal del programa
int main() {

    // Creación del objeto lista
    ListaDoble lista;

    // Inserta valores al inicio de la lista
    lista.insertarInicio(20);
    lista.insertarInicio(30);
    lista.insertarInicio(40);

    // Muestra un mensaje de encabezado
    cout << "Lista doblemente encadenada:" << endl;

    // Imprime la lista hacia adelante
    lista.imprimirAdelante();

    // Imprime la lista hacia atrás
    lista.imprimirAtras();

    // Elimina el nodo con valor 30
    lista.eliminar(30);

    // Mensaje después de la eliminación
    cout << "Después de eliminar 30:" << endl;

    // Imprime nuevamente la lista hacia adelante
    lista.imprimirAdelante();

    // Imprime nuevamente la lista hacia atrás
    lista.imprimirAtras();

    // Finaliza correctamente el programa
    return 0;
}


