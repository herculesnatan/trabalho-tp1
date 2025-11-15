#ifndef CAPACIDADE_H
#define CAPACIDADE_H

#include <stdexcept>

/**
 * @file Capacidade.h
 * @brief Define a classe de dominio Capacidade.
 * @author Hercules
 * Regra de formato: valor deve ser 1, 2, 3 ou 4.
 */
class Capacidade {
private:
    int valor;
    void validar(int valor); // Metodo de validacao privado

public:
    /**
     * @brief Define o valor da capacidade.
     * @param valor O valor (1, 2, 3 ou 4).
     * @throw invalid_argument Se o valor for invalido.
     */
    void setValor(int valor);

    /**
     * @brief Retorna o valor da capacidade.
     * @return O valor (1, 2, 3 ou 4).
     */
    int getValor() const;
};

inline int Capacidade::getValor() const {
    return valor;
}

#endif // CAPACIDADE_H
