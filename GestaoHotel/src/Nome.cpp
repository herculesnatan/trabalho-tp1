#include "Nome.h"
#include <cctype>
#include <stdexcept>

void Nome::validar(const std::string& valor) {
    // tamanho entre 5 e 20 caracteres
    if (valor.size() < 5 || valor.size() > 20) {
        throw std::invalid_argument("Nome invalido: deve ter entre 5 e 20 caracteres.");
    }

    // não pode começar ou terminar com espaço
    if (valor.front() == ' ' || valor.back() == ' ') {
        throw std::invalid_argument("Nome invalido: nao pode comecar ou terminar com espaco.");
    }

    bool novaPalavra = true;  // indica que a próxima letra deve ser maiúscula

    for (size_t i = 0; i < valor.size(); ++i) {
        char c = valor[i];

        // apenas letras e espaço
        if (!std::isalpha(c) && c != ' ') {
            throw std::invalid_argument("Nome invalido: somente letras e espacos sao permitidos.");
        }

        // proibir dois espaços consecutivos
        if (c == ' ' && i + 1 < valor.size() && valor[i + 1] == ' ') {
            throw std::invalid_argument("Nome invalido: nao pode conter espacos consecutivos.");
        }

        // regras de maiúsculas/minúsculas
        if (std::isalpha(c)) {
            if (novaPalavra) {
                if (!std::isupper(c)) {
                    throw std::invalid_argument("Nome invalido: cada palavra deve comecar com letra maiuscula.");
                }
                novaPalavra = false;
            } else {
                if (!std::islower(c)) {
                    throw std::invalid_argument("Nome invalido: apenas a primeira letra de cada palavra pode ser maiuscula.");
                }
            }
        }

        // detecta início de nova palavra
        if (c == ' ') {
            novaPalavra = true;
        }
    }
}

void Nome::setValor(const std::string& valor) {
    validar(valor);
    this->valor = valor;
}
