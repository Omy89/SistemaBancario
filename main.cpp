#include <iostream>
#include "queue.h"


int main() {
    std::string ticket;
    int input;
    Queue* queue = new Queue();
    std::cout << "Bienvenido al Sistema Bancario \n";
    do {
        std::cout << "\n1. Crear un ticket nuevo \n";
        std::cout << "2. Pasar un ticket a caja \n";
        std::cout << "3. Ver el ticket siguiente a pasar a caja \n";
        std::cout << "4. Ver la cola de espera \n";
        std::cout << "5. Buscar la existencia de un ticket \n";
        std::cout << "6. Vaciar la cola \n";
        std::cout << "7. Cerrar el Sistema \n";
        std::cout << "Seleccione una opcion: ";
        std::cin >> input;
        std::cout << "\n";
        switch (input) {
        case 1:
            queue->enqueue();
            break;
        case 2:
            queue->dequeue();
            break;
        case 3:
            std::cout<<queue->peek();
            break;
        case 4:
            queue->print();
            break;
        case 5:
            std::cout << "Ingrese el ticket que desea buscar: ";
            if (!(std::cin >> ticket)) {
                std::cout << "Ticket invalido \n";
            } else {
                std::cout << "\n";
                if (queue->search(ticket)) {
                    std::cout << "El ticket " << ticket << " esta esperando ser atendido \n";
                } else {
                    std::cout << "El ticket " << ticket << " no existe o ya fue atendido \n";
                }
            }
            break;
        case 6:
            queue->clear();
            break;
        case 7:
            std::cout << "Cerrando el Sistema, hasta la proxima!\n";
            break;
        default:
            std::cout << "Por favor, seleccione una opcion valida.\n";
        }
    } while (input != 7);
    delete queue;
    return 0;
}
