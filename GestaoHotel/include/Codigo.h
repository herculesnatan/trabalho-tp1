#ifndef CODIGO_H
#define CODIGO_H

#include <string>
#include <stdexcept>
#include <cctype>

/**
 * @file Codigo.h
 * @brief Define a classe de dominio Codigo.
 *
 * Regra: exatamente 10 caracteres, apenas letras e números.
 */
class Codigo {
private:
    std::string valor;

    void validar(const std::string& valor);

public:
    Codigo() = default;

    explicit Codigo(const std::string& valor) {
        setValor(valor);
    }

    void setValor(const std::string& valor);

    std::string getValor() const;
};

// --- inline ---
inline std::string Codigo::getValor() const {
    return valor;
}

#endif // CODIGO_H
