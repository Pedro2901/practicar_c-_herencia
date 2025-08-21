#include <iostream>

int x = 10; // Variable global

namespace MiNamespace {
    int x = 20; // Variable en un namespace
}

class MiClase {
public:
    static int x; // Variable estática de clase
    void imprimir();
};

int MiClase::x = 30; // Definición de la variable estática

void MiClase::imprimir() { // Definición de función fuera de la clase
    int x = 40; // Variable local
    std::cout << "Local x: " << x << std::endl;
    std::cout << "MiClase::x: " << MiClase::x << std::endl;
    std::cout << "MiNamespace::x: " << MiNamespace::x << std::endl;
    std::cout << "Global x: " << ::x << std::endl; // Accede a la variable global
}

int main() {
    MiClase obj;
    obj.imprimir();
    return 0;
}