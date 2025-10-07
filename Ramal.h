#ifndef RAMAL_H
#define RAMAL_H

class Ramal {
private:
    int valor;
    void validar(int valor_teste);

public:
    Ramal();
    explicit Ramal(int valor_inicial);

    void setValor(int novo_valor);
    int getValor() const;
};

#endif // RAMAL_H
