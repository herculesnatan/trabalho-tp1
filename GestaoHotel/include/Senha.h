#ifndef SENHA_H
#define SENHA_H

#include <string>
#include <stdexcept>

/**
 * @file Senha.h
 * @brief Define a classe de dominio Senha.
 * @author Hercules
 * Regra de formato: 5 caracteres, regras complexas.
 */
class Senha {
private:
    std::string valor;
    void validar(const std::string& valor);

public:
    void setValor(const std::string& valor);
    std::string getValor() const;
};

inline std::string Senha::getValor() const {
    return valor;
}

#endif // SENHA_H
