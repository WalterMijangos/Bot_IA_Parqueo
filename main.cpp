#include <iostream>
#include "ia.h"

int main() {
    srand(time(0));
    std::cout << "Simulacion de Bot de IA para parqueo " << std::endl;

    for (int i = 1; i <= 5; i++) {
        std::cout << "\n--- Iteracion " << i+1 << " ---" << std::endl;
        procesarDecision();

    }

    return 0;

}