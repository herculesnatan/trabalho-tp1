#ifndef EMAIL_H
#define EMAIL_H

#include <string>
#include <stdexcept>

/**
 * @file EMAIL.h
 * @brief Define a classe de dominio EMAIL.
 * @author Hercules
 * Regra de formato: parte-local@dominio (regras complexas na especificacao).
 */
class EMAIL {
private:
    std::string valor;
    void validar(const std::string& valor);

public:
    void setValor(const std::string& valor);
    std::string getValor() const;
};

inline std::string EMAIL::getValor() const {
    return valor;
}

#endif // EMAIL_H
