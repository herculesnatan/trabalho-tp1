#include "Numero.h"
#include <stdexcept>

void Numero::validar(int valor_teste) {
    if (valor_teste < 1 || valor_teste > 999) {
        throw std::invalid_argument("Valor para numero deve estar entre 001 e 999.");
    }
}

Numero::Numero() : valor(1) {}

Numero::Numero(int valor_inicial) {
    setValor(valor_inicial);
}

void Numero::setValor(int novo_valor) {
    validar(novo_valor);
    this->valor = novo_valor;
}

int Numero::getValor() const {
    return valor;
}
