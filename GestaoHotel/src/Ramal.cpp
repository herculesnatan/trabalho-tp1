#include "Ramal.h"
#include <cctype>

/**
 * @brief Valida se o ramal está no formato correto (00 a 50).
 * @param valor string contendo o ramal
 * @throws std::invalid_argument caso o formato seja inválido
 */
void Ramal::validar(const std::string& valor) {
    // tamanho deve ser exatamente 2
    if (valor.size() != 2)
        throw std::invalid_argument("Ramal invalido: deve ter exatamente 2 digitos.");

    // verifica se todos caracteres são números
    for (char c : valor) {
        if (!isdigit(c))
            throw std::invalid_argument("Ramal invalido: deve conter apenas digitos.");
    }

    // converte para inteiro
    int n = std::stoi(valor);

    // entre 0 e 50
    if (n < 0 || n > 50)
        throw std::invalid_argument("Ramal invalido: deve estar entre 00 e 50.");
}


void Ramal::setValor(const std::string& valor) {
    validar(valor);
    this->valor = valor;
}
