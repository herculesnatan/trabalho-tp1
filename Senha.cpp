#include "Senha.h"
#include <stdexcept>
#include <cctype>

bool Senha::is_special_char(char c) const {
    const std::string especiais = "!\"#$%&?";
    return especiais.find(c) != std::string::npos;
}

void Senha::validar(const std::string& senha_teste) {
    if (senha_teste.length() != 5) {
        throw std::invalid_argument("Senha deve ter EXATAMENTE 5 caracteres.");
    }

    bool tem_minuscula = false;
    bool tem_maiuscula = false;
    bool tem_digito = false;
    bool tem_especial = false;

    for (size_t i = 0; i < senha_teste.length(); ++i) {
        char atual = senha_teste[i];

        if (i > 0) {
            char anterior = senha_teste[i - 1];
            if (std::isalpha(anterior) && std::isalpha(atual)) {
                throw std::invalid_argument("Sua senha não pode ter duas letras seguidas.");
            }
            if (std::isdigit(anterior) && std::isdigit(atual)) {
                throw std::invalid_argument("Sua senha não pode ter dois dígitos seguidos.");
            }
        }

        if (std::islower(atual)) tem_minuscula = true;
        else if (std::isupper(atual)) tem_maiuscula = true;
        else if (std::isdigit(atual)) tem_digito = true;
        else if (is_special_char(atual)) tem_especial = true;
        else {
            throw std::invalid_argument("Sua senha contém caractere inválido.");
        }
    }

    if (!tem_minuscula) throw std::invalid_argument("Sua senha deve conter ao menos uma letra minúscula.");
    if (!tem_maiuscula) throw std::invalid_argument("Sua senhadeve conter ao menos uma letra maiúscula.");
    if (!tem_digito) throw std::invalid_argument("Sua senha deve conter ao menos um dígito.");
    if (!tem_especial) throw std::invalid_argument("Sua senha conter ao menos um caractere especial.");
}

Senha::Senha() = default;

Senha::Senha(const std::string& valor_inicial) {
    setValor(valor_inicial);
}

void Senha::setValor(const std::string& novo_valor) {
    validar(novo_valor);
    this->valor = novo_valor;
}

std::string Senha::getValor() const {
    return valor;
}
