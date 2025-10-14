#ifndef DOMINIOS_HPP
#define DOMINIOS_HPP

#include <iostream>
#include <string>
using namespace std;

class Capacidade {
private:
    int valor;
public:
    void setValor(int v);
    int getValor();
};

class Cartao {
private:
    string numero;
    bool validarLuhn(string n);
public:
    void setNumero(string n);
    string getNumero();
};

class Codigo {
private:
    string valor;
public:
    void setValor(string v);
    string getValor();
};

class Data {
private:
    int dia, ano;
    string mes;
    bool mesValido(string m);
public:
    void setData(int d, string m, int a);
    void mostrarData();
};

#endif
