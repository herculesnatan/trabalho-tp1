#include "dominios.h"
#include <cctype>

void Capacidade::setValor(int v) {
    if (v >= 1 && v <= 4) valor = v;
    else {
        cout << "Capacidade invalida! Deve ser 1, 2, 3 ou 4." << endl;
        valor = 1;
    }
}

int Capacidade::getValor() {
    return valor;
}

bool Cartao::validarLuhn(string n) {
    int soma = 0;
    bool alterna = false;
    for (int i = n.length() - 1; i >= 0; i--) {
        int digito = n[i] - '0';
        if (alterna) {
            digito *= 2;
            if (digito > 9) digito -= 9;
        }
        soma += digito;
        alterna = !alterna;
    }
    return (soma % 10 == 0);
}

void Cartao::setNumero(string n) {
    bool somenteDigitos = true;
    if (n.length() == 16) {
        for (char c : n) {
            if (!isdigit(c)) {
                somenteDigitos = false;
                break;
            }
        }
        if (somenteDigitos && validarLuhn(n)) {
            numero = n;
            return;
        }
    }
    cout << "Cartao invalido! Deve conter 16 digitos e ser valido pelo algoritmo de Luhn." << endl;
    numero = "0000000000000000";
}

string Cartao::getNumero() {
    return numero;
}

void Codigo::setValor(string v) {
    if (v.length() == 10) {
        bool valido = true;
        for (char c : v) {
            if (!isalnum(c)) {
                valido = false;
                break;
            }
        }
        if (valido) {
            valor = v;
            return;
        }
    }
    cout << "Codigo invalido! Deve ter 10 caracteres (letras ou numeros)." << endl;
    valor = "XXXXXXXXXX";
}

string Codigo::getValor() {
    return valor;
}

bool Data::mesValido(string m) {
    string mesesValidos[12] = {"JAN","FEV","MAR","ABR","MAI","JUN","JUL","AGO","SET","OUT","NOV","DEZ"};
    for (int i = 0; i < 12; i++) if (m == mesesValidos[i]) return true;
    return false;
}

void Data::setData(int d, string m, int a) {
    if (a >= 2000 && a <= 2999 && d >= 1 && d <= 31 && mesValido(m)) {
        dia = d; mes = m; ano = a;
    } else {
        cout << "Data invalida! Use formato dia, mes (ex: JAN), e ano entre 2000 e 2999." << endl;
        dia = 1; mes = "JAN"; ano = 2000;
    }
}

void Data::mostrarData() {
    cout << dia << "-" << mes << "-" << ano << endl;
}
