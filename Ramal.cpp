#include "Ramal.h"
#include <stdexcept>

void Ramal::validar(int valor_teste) {
    if (valor_teste < 0 || valor_teste > 50) {
        throw std::invalid_argument("Valor para ramal deve estar entre 00 e 50.");
    }
}

Ramal::Ramal() : valor(0) {}

Ramal::Ramal(int valor_inicial) {
    setValor(valor_inicial);
}

void Ramal::setValor(int novo_valor) {
    validar(novo_valor);
    this->valor = novo_valor;
}

int Ramal::getValor() const {
    return valor;
}
