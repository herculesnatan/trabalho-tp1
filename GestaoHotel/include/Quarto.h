#ifndef QUARTO_H
#define QUARTO_H

#include "../dominio/Numero.h"
#include "../dominio/Capacidade.h"
#include "../dominio/Dinheiro.h"
#include "../dominio/Ramal.h"

/**
 * @file Quarto.h
 * @brief Define a classe de entidade Quarto.
 * @author Hercules (seu nome)
 */
class Quarto {
private:
    Numero numero;
    Capacidade capacidade;
    Dinheiro diaria;
    Ramal ramal;

public:
    void setNumero(const Numero& numero);
    Numero getNumero() const;

    void setCapacidade(const Capacidade& capacidade);
    Capacidade getCapacidade() const;

    void setDiaria(const Dinheiro& diaria);
    Dinheiro getDiaria() const;

    void setRamal(const Ramal& ramal);
    Ramal getRamal() const;
};

// --- Implementacoes inline ---

inline void Quarto::setNumero(const Numero& numero) {
    this->numero = numero;
}
inline Numero Quarto::getNumero() const {
    return numero;
}

inline void Quarto::setCapacidade(const Capacidade& capacidade) {
    this->capacidade = capacidade;
}
inline Capacidade Quarto::getCapacidade() const {
    return capacidade;
}

inline void Quarto::setDiaria(const Dinheiro& diaria) {
    this->diaria = diaria;
}
inline Dinheiro Quarto::getDiaria() const {
    return diaria;
}

inline void Quarto::setRamal(const Ramal& ramal) {
    this->ramal = ramal;
}
inline Ramal Quarto::getRamal() const {
    return ramal;
}

#endif // QUARTO_H
