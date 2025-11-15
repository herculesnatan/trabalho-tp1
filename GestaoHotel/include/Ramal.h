#ifndef RAMAL_H
#define RAMAL_H

#include <string>
#include <stdexcept>

/**
 * @file Ramal.h
 * @brief Define a classe de dominio Ramal.
 * @author Hercules
 * Regra de formato: 00 a 50.
 */
class Ramal {
private:
    std::string valor;
    void validar(const std::string& valor);

public:
    void setValor(const std::string& valor);
    std::string getValor() const;
};

inline std::string Ramal::getValor() const {
    return valor;
}

#endif // RAMAL_H
