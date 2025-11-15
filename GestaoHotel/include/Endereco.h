#ifndef ENDERECO_H
#define ENDERECO_H

#include <string>
#include <stdexcept>

/**
 * @file Endereco.h
 * @brief Define a classe de dominio Endereco.
 * @author Herculess
 * Regra de formato: 5-30 caracteres, regras de pontuacao.
 */
class Endereco {
private:
    std::string valor;
    void validar(const std::string& valor);

public:
    void setValor(const std::string& valor);
    std::string getValor() const;
};

inline std::string Endereco::getValor() const {
    return valor;
}

#endif // ENDERECO_H
