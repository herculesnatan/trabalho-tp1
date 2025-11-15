#include "Capacidade.h"

// Metodo de validacao privado
void Capacidade::validar(int valor) {
    if (valor < 1 || valor > 4) {
        throw std::invalid_argument("Capacidade dos quartos: 1, 2, 3 ou 4.");
    }
}

void Capacidade::setValor(int valor) {
    validar(valor);
    this->valor = valor;
}
