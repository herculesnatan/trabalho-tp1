#include "Codigo.h"
#include <cctype>

// Metodo de validacao privado
void Codigo::validar(const std::string& valor) {
    if (valor.length() != 10) {
        throw std::invalid_argument("Codigo deve ter 10 caracteres.");
    }

    // Req 2: Cada caracter eh letra (a-z) ou digito (0-9).
    // Req 3.12: Nao precisa considerar acentuacao ou 'c'.
    for (char c : valor) {
        // std::isalnum verifica se e letra ou numero
        if (!std::isalnum(c)) {
            throw std::invalid_argument("Codigo deve conter apenas letras (a-z) ou digitos (0-9).");
        }
    }
}

void Codigo::setValor(const std::string& valor) {
    validar(valor);
    this->valor = valor;
}
