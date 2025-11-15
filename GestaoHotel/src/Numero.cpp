#include "Numero.h"

/**
 * @brief Valida se o número do quarto está no formato correto (001 a 999).
 * @param valor string contendo o número
 * @throws std::invalid_argument caso o formato seja inválido
 */
void Numero::validar(const std::string& valor) {
    // verifica tamanho
    if (valor.size() != 3)
        throw std::invalid_argument("Numero invalido: deve ter exatamente 3 digitos.");

    // verifica se todos são dígitos
    for (char c : valor) {
        if (!isdigit(c))
            throw std::invalid_argument("Numero invalido: deve conter apenas digitos.");
    }

    // converte para inteiro
    int n = std::stoi(valor);

    // verifica faixa válida
    if (n < 1 || n > 999)
        throw std::invalid_argument("Numero invalido: deve estar entre 001 e 999.");
}

void Numero::setValor(const std::string& valor) {
    validar(valor);
    this->valor = valor;
}


Numero::Numero() {
    // pode iniciar com "000" ou deixar vazio
    valor = "000";
}

Numero::~Numero() {
}
