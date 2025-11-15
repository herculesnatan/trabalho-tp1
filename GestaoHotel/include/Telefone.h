#ifndef TELEFONE_H
#define TELEFONE_H

#include <string>
#include <stdexcept>

/**
 * @file Telefone.h
 * @brief Define a classe de dominio Telefone.
 * @author Hercules
 * Regra de formato: +DDDDDDDDDDDDDD (15 chars).
 */
class Telefone {
private:
    std::string valor;
    void validar(const std::string& valor);

public:
    void setValor(const std::string& valor);
    std::string getValor() const;
};

inline std::string Telefone::getValor() const {
    return valor;
}

#endif // TELEFONE_H
