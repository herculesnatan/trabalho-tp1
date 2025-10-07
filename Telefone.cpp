#include "Telefone.h"
#include <stdexcept>
#include <cctype>

void Telefone::validar(const std::string& telefone_teste) {
    if (telefone_teste.length() != 14) {
        throw std::invalid_argument("Telefone deve ter 14 caracteres (ex: +5561123456789).");
    }
    if (telefone_teste[0] != '+') {
        throw std::invalid_argument("Telefone deve começar com o caractere '+'.");
    }
    for (size_t i = 1; i < telefone_teste.length(); ++i) {
        if (!std::isdigit(telefone_teste[i])) {
            throw std::invalid_argument("Após o '+', todos os caracteres do telefone devem ser dígitos.");
        }
    }
}

Telefone::Telefone() = default;

Telefone::Telefone(const std::string& valor_inicial) {
    setValor(valor_inicial);
}

void Telefone::setValor(const std::string& novo_valor) {
    validar(novo_valor);
    this->valor = novo_valor;
}

std::string Telefone::getValor() const {
    return valor;
}
