#include "Telefone.h"
#include <cctype> // Para isdigit>

/**
 * @brief Valida o formato do telefone.
 * Regras:
 * - Tamanho total: 15 caracteres
 * - Primeiro caractere deve ser '+'
 * - Os 14 caracteres seguintes devem ser digitos
 * @throws std::invalid_argument caso seja invalido
 */
void Telefone::validar(const std::string& valor) {
    // 1. Validar tamanho
    if (valor.size() != 15) {
        throw std::invalid_argument("Telefone invalido: deve conter exatamente 15 caracteres.");
    }

    if (valor[0] != '+') {
        throw std::invalid_argument("Telefone invalido: deve comecar com '+'.");
    }

    for (size_t i = 1; i < valor.size(); ++i) {
        if (!std::isdigit(static_cast<unsigned char>(valor[i]))) {
            throw std::invalid_argument("Telefone invalido: apenas digitos permitidos apos o '+'.");
        }
    }
}

void Telefone::setValor(const std::string& valor) {
    validar(valor);
    this->valor = valor;
}
