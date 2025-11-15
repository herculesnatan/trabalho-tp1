#include "Endereco.h"
#include <cctype>
#include <stdexcept>

void Endereco::validar(const std::string& valor) {
    // verificar tamanho mínimo e máximo
    if (valor.size() < 5 || valor.size() > 30) {
        throw std::invalid_argument("Endereco invalido: deve conter entre 5 e 30 caracteres.");
    }

    // conjunto de caracteres permitidos
    auto permitido = [](char c) {
        return std::isalnum(c) || c == ' ' || c == '.' || c == ',' || c == '-' || c == '/';
    };

    // verificar caracteres inválidos
    for (char c : valor) {
        if (!permitido(c)) {
            throw std::invalid_argument("Endereco invalido: contem caracteres nao permitidos.");
        }
    }

    // proibir pontuação ou espaço no início ou fim
    if (std::ispunct(valor.front()) || std::ispunct(valor.back()) ||
        valor.front() == ' ' || valor.back() == ' ') {
        throw std::invalid_argument("Endereco invalido: nao pode iniciar ou terminar com espaco ou pontuacao.");
    }

    // evitar repetições de pontuação ou espaços duplos
    for (size_t i = 0; i + 1 < valor.size(); ++i) {
        char a = valor[i];
        char b = valor[i + 1];

        // Proibir "..", "--", "//", ",,", "  "
        if ((std::ispunct(a) && std::ispunct(b)) || (a == ' ' && b == ' ')) {
            throw std::invalid_argument("Endereco invalido: repeticao de espaco ou pontuacao nao permitida.");
        }
    }
}

void Endereco::setValor(const std::string& valor) {
    validar(valor);
    this->valor = valor;
}
