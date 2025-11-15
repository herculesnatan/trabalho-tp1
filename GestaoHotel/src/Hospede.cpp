#include "Hospede.h"

// Metodos inline no .h
#ifndef HOSPEDE_H
#define HOSPEDE_H

#include "Pessoa.h"
#include "../dominio/Endereco.h"
#include "../dominio/Cartao.h"

/**
 * @file Hospede.h
 * @brief Define a classe de entidade Hospede, que herda de Pessoa.
 * @author Hercules (seu nome)
 */
class Hospede : public Pessoa {
private:
    Endereco endereco;
    Cartao cartao;

public:
    void setEndereco(const Endereco& endereco);
    Endereco getEndereco() const;

    void setCartao(const Cartao& cartao);
    Cartao getCartao() const;
};

// --- Implementacoes inline ---

inline void Hospede::setEndereco(const Endereco& endereco) {
    this->endereco = endereco;
}

inline Endereco Hospede::getEndereco() const {
    return endereco;
}

inline void Hospede::setCartao(const Cartao& cartao) {
    this->cartao = cartao;
}

inline Cartao Hospede::getCartao() const {
    return cartao;
}

#endif // HOSPEDE_H
