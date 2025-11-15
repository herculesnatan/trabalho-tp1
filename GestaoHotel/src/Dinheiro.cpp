#include "Dinheiro.h"
#include <cmath> // Para round

// Metodo de validacao privado
void Dinheiro::validar(double valor) {
    if (valor < 0.01 || valor > 1000000.00) {
        throw std::invalid_argument("Valor monetario deve estar entre 0,01 e 1.000.000,00.");
    }
    // o arredondamento (round) no setValor ja resolve se tiver mais que duas casa decimais.
}

void Dinheiro::setValor(double valor) {
    validar(valor);
    // Multiplica por 100 e arredonda para obter os centavos
    // Isso evita problemas de ponto flutuante
    this->valor = static_cast<int>(std::round(valor * 100.0));
}
