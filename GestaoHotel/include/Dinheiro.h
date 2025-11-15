#ifndef DINHEIRO_H
#define DINHEIRO_H

#include <stdexcept>

/**
 * @file Dinheiro.h
 * @brief Define a classe de dominio Dinheiro.
 * @author Hercules
 *
 * Regra de formato: 0,01 a 1.000.000,00. Armazenado como int (centavos).
 */
class Dinheiro {
private:
    int valor; // Armazena o valor em centavos
    void validar(double valor);

public:
    /**
     * @brief Define o valor monetario.
     * @param valor O valor (ex: 123.45).
     * @throw invalid_argument Se o valor estiver fora da faixa.
     */
    void setValor(double valor);

    /**
     * @brief Retorna o valor monetario.
     * @return O valor (ex: 123.45).
     */
    double getValor() const;
};

inline double Dinheiro::getValor() const {
    // Converte centavos de volta para double
    return static_cast<double>(this->valor) / 100.0;
}

#endif // DINHEIRO_H
