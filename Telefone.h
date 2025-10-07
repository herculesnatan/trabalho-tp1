#ifndef TELEFONE_H
#define TELEFONE_H

#include <string>

class Telefone {
private:
    std::string valor;
    void validar(const std::string& telefone_teste);

public:
    Telefone();
    explicit Telefone(const std::string& valor_inicial);

    void setValor(const std::string& novo_valor);
    std::string getValor() const;
};

#endif // TELEFONE_H
