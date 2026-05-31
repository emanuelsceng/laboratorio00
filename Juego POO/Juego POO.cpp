#include <iostream>
#include <cstdlib> // Contiene rand() y srand()
#include <ctime>   // Contiene time() para la semilla aleatoria

// --- DEFINICIÓN DE LA CLASE ---
class Dado {
private:
    // PROPIEDAD: El número de caras del dado (encapsulado)
    int caras;
    int ultimoValor;

public:
    // CONSTRUCTOR: Inicializa el dado con un número de caras
    Dado(int _caras) {
        caras = _caras;
        ultimoValor = 0;
        // Inicializamos la semilla para que los números sean realmente al azar
        srand(static_cast<unsigned int>(time(0)));
    }

    // MÉTODO: La acción de lanzar el dado
    void lanzar() {
        // Lógica: rand() % caras genera un número de 0 a (caras-1)
        // Sumamos 1 para que el rango sea de 1 a 'caras'
        ultimoValor = (rand() % caras) + 1;
    }

    // MÉTODO: Obtener el resultado (Getter)
    int getResultado() {
        return ultimoValor;
    }
};

// --- LÓGICA DEL PROGRAMA ---
int main() {
    // INSTANCIACIÓN: Creamos un OBJETO 'miDado' de 6 caras
    Dado miDado(6);
    char opcion;

    std::cout << "--- BIENVENIDO AL JUEGO DEL DADO ---" << std::endl;

    do {
        std::cout << "\nPresiona 't' para tirar el dado o 's' para salir: ";
        std::cin >> opcion;

        if (opcion == 't' || opcion == 'T') {
            miDado.lanzar(); // Llamada al método
            std::cout << "Lanzando dado..." << std::endl;
            std::cout << "te salio: " << miDado.getResultado() << "!" << std::endl;
        }

    } while (opcion != 's' && opcion != 'S');

    std::cout << "Gracias por jugar." << std::endl;

    return 0;
}
