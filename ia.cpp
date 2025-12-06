//
// Created by HOME on 29/11/2025.
//

#include "ia.h"
#include <iostream>
#include "sensores.h"
#include "acciones.h"

void procesarDecision() {
    int tipoDeEvaluacion = generaRiesgoRandom();
    bool peligroDetectado = false;

    switch(tipoDeEvaluacion) {
        case 0:
            std::cout <<"Evaluacion Del Sensor: Deteccion al lado izquierdo"<< std::endl;
            peligroDetectado = paredIzquierda();
            break;
        case 1:
            std::cout <<"Evaluacion Del Sensor: Deteccion al  de vehiculo"<< std::endl;
            peligroDetectado = vehiculoCerca();
            break;
        case 2:
            std::cout <<"Evaluacion Del Sensor: Deteccion al frente"<< std::endl;
            peligroDetectado = personaFrenteAlBot();
            break;
        case 3:
            std::cout <<"Evaluacion Del Sensor: baja traccion del suelo"<< std::endl;
            peligroDetectado = pocaTraccion();
            break;
        case 4:
            std::cout <<"Evaluacion Del Sensor: Deteccion al lado derecho"<< std::endl;
            peligroDetectado = paredDerecha();
            break;
        case 5:
            std::cout <<"Evaluacion Del Sensor: Evaluando el Objeto"<< std::endl;
            peligroDetectado = objetoEnElSuelo();
            break;
    }

    if (peligroDetectado) {
        std::cout <<"Se evaluo el peligro"<< std::endl;
        switch (tipoDeEvaluacion) {
            case 0: girarDerecha();
                break;
            case 1:
                activarAlerta();
                break;
            case 2:
                activarAlerta(), frenar();
                break;
            case 3:
                activarAlerta();
                break;
            case 4:
                girarIzquierda();
                break;
            case 5:
                buscarRutaAlterna();
                break;
        }
    } else {
        std::cout <<" El camino esta libre"<< std::endl;
        avanzar();
    }
}