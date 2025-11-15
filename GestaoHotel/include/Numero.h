#ifndef NUMERO_H
#define NUMERO_H


class Numero
{
    public:
        Numero();
        virtual ~Numero();

    protected:

    private:#ifndef NUMERO_H
#define NUMERO_H

#include <string>
#include <stdexcept>

/**
 * @file Numero.h
 * @brief Define a classe de dominio Numero (de quarto).
 * @author Hercules
 * Regra de formato: 001 a 999.
 */
class Numero {
private:
    std::string valor;
    void validar(const std::string& valor);

public:
    void setValor(const std::string& valor);
    std::string getValor() const;
};

inline std::string Numero::getValor() const {
    return valor;
}

#endif // NUMERO_H
