#ifndef NUMERO_H
#define NUMERO_H

class Numero {
private:
    int valor;
    void validar(int valor_teste);

public:
    // Métodos Construtores
    Numero();
    explicit Numero(int valor_inicial);

    void setValor(int novo_valor);
    int getValor() const;
};

#endif // NUMERO_H
