#ifndef NOME_H
#define NOME_H

#include <string>
#include <stdexcept>

/**
 * @file Nome.h
 * @brief Define a classe de dominio Nome.
 * @author Hercules
 * Regra de formato: 5-20 caracteres, regras de maiusculas.
 */
class Nome {
private:
    std::string valor;
    void validar(const std::string& valor);

public:
    void setValor(const std::string& valor);
    std::string getValor() const;
};

inline std::string Nome::getValor() const {
    return valor;
}

#endif // NOME_H
