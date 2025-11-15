#ifndef CARTAO_H
#define CARTAO_H

#include <string>
#include <stdexcept>

/**
 * @file Cartao.h
 * @brief Define a classe de dominio Cartao.
 * @author Hercules
 * Regra de formato: 16 digitos, passa no algoritmo de Luhn.
 */
class Cartao {
private:
    std::string valor;
    void validar(const std::string& valor);

public:
    void setValor(const std::string& valor);
    std::string getValor() const;
};

inline std::string Cartao::getValor() const {
    return valor;
}

#endif // CARTAO_H
