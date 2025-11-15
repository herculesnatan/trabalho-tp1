#include "Senha.h"
#include <cctype>

/**
 * @brief Valida o formato da senha.
 * Regras:
 * - Exatamente 5 caracteres
 * - Deve conter ao menos:
 *      * 1 letra maiúscula
 *      * 1 letra minúscula
 *      * 1 dígito
 * - Apenas caracteres alfanuméricos
 * - Sem espaços
 * @throws std::invalid_argument caso viole qualquer regra
 */
void Senha::validar(const std::string& valor) {

    if (valor.size() != 5)
        throw std::invalid_argument("Senha invalida: deve conter exatamente 5 caracteres.");

    bool hasUpper = false;
    bool hasLower = false;
    bool hasDigit = false;

    for (char c : valor) {
        if (isspace(static_cast<unsigned char>(c)))
            throw std::invalid_argument("Senha invalida: nao pode conter espacos.");

        if (!isalnum(static_cast<unsigned char>(c)))
            throw std::invalid_argument("Senha invalida: deve conter apenas caracteres alfanumericos.");

        if (isupper(static_cast<unsigned char>(c)))
            hasUpper = true;

        if (islower(static_cast<unsigned char>(c)))
            hasLower = true;

        if (isdigit(static_cast<unsigned char>(c)))
            hasDigit = true;
    }

    if (!hasUpper)
        throw std::invalid_argument("Senha invalida: deve conter ao menos uma letra maiuscula.");

    if (!hasLower)
        throw std::invalid_argument("Senha invalida: deve conter ao menos uma letra minuscula.");

    if (!hasDigit)
        throw std::invalid_argument("Senha invalida: deve conter ao menos um digito.");
}


void Senha::setValor(const std::string& valor) {
    validar(valor);
    this->valor = valor;
}
