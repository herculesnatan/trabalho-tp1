#include "email.h"
#include <stdexcept>
#include <cctype>

void EMAIL::validar(const std::string& valor) {

    // existência de '@'
    size_t posArroba = valor.find('@');
    if (posArroba == std::string::npos || posArroba == 0 || posArroba == valor.size() - 1) {
        throw std::invalid_argument("Email invalido: formato deve ser parte-local@dominio.");
    }

    std::string local = valor.substr(0, posArroba);
    std::string dominio = valor.substr(posArroba + 1);

    // parte local não pode iniciar ou terminar com '.'
    if (local.front() == '.' || local.back() == '.') {
        throw std::invalid_argument("Email invalido: parte local nao pode iniciar ou terminar com ponto.");
    }

    // verifica caracteres válidos na parte local
    // Permitidos: letras, dígitos, '.', '_', '-'
    for (char c : local) {
        if (!(std::isalnum(c) || c == '.' || c == '_' || c == '-')) {
            throw std::invalid_argument("Email invalido: parte local contem caracteres proibidos.");
        }
    }

    // proibir duas ocorrências de '.' consecutivas
    if (local.find("..") != std::string::npos || dominio.find("..") != std::string::npos) {
        throw std::invalid_argument("Email invalido: pontos consecutivos nao sao permitidos.");
    }

    // domínio deve conter pelo menos um ponto
    size_t posPonto = dominio.find('.');
    if (posPonto == std::string::npos || posPonto == 0 || posPonto == dominio.size() - 1) {
        throw std::invalid_argument("Email invalido: dominio deve conter um ponto valido.");
    }

    // domínio só pode conter letras, dígitos, hífen ou ponto
    for (char c : dominio) {
        if (!(std::isalnum(c) || c == '-' || c == '.')) {
            throw std::invalid_argument("Email invalido: dominio contem caracteres proibidos.");
        }
    }
}

void EMAIL::setValor(const std::string& valor) {
    validar(valor);
    this->valor = valor;
}
