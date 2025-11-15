#include "Gerente.h"

// Esta classe tambem usa metodos inline definidos no .h

#ifndef GERENTE_H
#define GERENTE_H

#include "Pessoa.h" // Inclui a classe base
#include "../dominio/Ramal.h"
#include "../dominio/Senha.h"

/**
 * @file Gerente.h
 * @brief Define a classe de entidade Gerente, que herda de Pessoa.
 * @author Hercules
 */
class Gerente : public Pessoa { // Heranca publica
private:
    Ramal ramal;
    Senha senha;

public:
    // Metodos set
    void setRamal(const Ramal& ramal);
    void setSenha(const Senha& senha);

    // Metodos get
    Ramal getRamal() const;
    Senha getSenha() const;
};

// --- Implementacoes inline ---

inline void Gerente::setRamal(const Ramal& ramal) {
    this->ramal = ramal;
}

inline void Gerente::setSenha(const Senha& senha) {
    this->senha = senha;
}

inline Ramal Gerente::getRamal() const {
    return ramal;
}

inline Senha Gerente::getSenha() const {
    return senha;
}

#endif // GERENTE_H

