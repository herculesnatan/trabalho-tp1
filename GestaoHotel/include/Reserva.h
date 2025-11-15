#ifndef RESERVA_H
#define RESERVA_H

#include "../dominio/Codigo.h"
#include "../dominio/Data.h"
#include "../dominio/Dinheiro.h"

/**
 * @file Reserva.h
 * @brief Define a classe de entidade Reserva.
 * @author Hercules (seu nome)
 */
class Reserva {
private:
    Codigo codigo;
    Data chegada;
    Data partida;
    Dinheiro valor;
    // Relacionamentos (Hospede, Quarto) serao gerenciados pelo Servico

public:
    void setCodigo(const Codigo& codigo);
    Codigo getCodigo() const;

    void setChegada(const Data& chegada);
    Data getChegada() const;

    void setPartida(const Data& partida);
    Data getPartida() const;

    void setValor(const Dinheiro& valor);
    Dinheiro getValor() const;
};

// --- Implementacoes inline ---

inline void Reserva::setCodigo(const Codigo& codigo) {
    this->codigo = codigo;
}
inline Codigo Reserva::getCodigo() const {
    return codigo;
}

inline void Reserva::setChegada(const Data& chegada) {
    this->chegada = chegada;
}
inline Data Reserva::getChegada() const {
    return chegada;
}

inline void Reserva::setPartida(const Data& partida) {
    this->partida = partida;
}
inline Data Reserva::getPartida() const {
    return partida;
}

inline void Reserva::setValor(const Dinheiro& valor) {
    this->valor = valor;
}
inline Dinheiro Reserva::getValor() const {
    return valor;
}

#endif // RESERVA_H
