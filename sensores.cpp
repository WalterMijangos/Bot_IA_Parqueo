//
// Created by HOME on 29/11/2025.
//
#include "sensores.h"
#include <cstdlib>

bool paredIzquierda(){return true;}
bool vehiculoCerca(){return true;}
bool personaFrenteAlBot(){return true;}
bool pocaTraccion(){return true;}
bool paredDerecha(){return true;}
bool objetoEnElSuelo(){return true;}


int generaRiesgoRandom() {
    return rand() % 6;
}