#ifndef DOMINIO_TP1_HPP_INCLUDED
#define DOMINIO_TP1_HPP_INCLUDED



#endif // DOMINIO_TP1_HPP_INCLUDED

#include <string>
using namespace std;

class Email {
private:
    string endereco;
    void validar(string email);

public:
    Email() = default;
    Email(string e);

    void setEmail(string e);
    string getEmail() const;
};


// Classe Endereco

class Endereco {
private:
    string valor;
    void validar(string e);

public:
    Endereco() = default;
    Endereco(string e);

    void setEndereco(string e);
    string getEndereco() const;
};

// Classe Nome

class Nome {
private:
    string valor;
    void validar(string nome);

public:
    Nome() = default;
    Nome(string n);

    void setNome(string n);
    string getNome() const;
};


// Classe Dinheiro

class Dinheiro {
private:
    int valorCentavos;
    void validar(int centavos);

public:
    Dinheiro() = default;
    Dinheiro(double v);
    Dinheiro(string v);

    void setValor(double v);
    void setValor(string v);

    double getValor() const;
    string getValorFormatado() const;
};

