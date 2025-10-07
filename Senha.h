#ifndef SENHA_H
#define SENHA_H

#include <string>

class Senha {
private:
    std::string valor;

    bool is_special_char(char c) const;
    void validar(const std::string& senha_teste);

public:
    Senha();
    explicit Senha(const std::string& valor_inicial);

    void setValor(const std::string& novo_valor);
    std::string getValor() const;
};

#endif // SENHA_H
