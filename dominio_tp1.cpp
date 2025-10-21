#include "dominio_tp1.hpp"
#include <regex>
#include <stdexcept>
#include <iomanip>
#include <sstream>
using namespace std;

// =======================
// Implementação Email
// =======================
Email::Email(string e) { setEmail(e); }

void Email::validar(string email) {
    const regex padrao(
        R"(^[a-z0-9]+([._-]?[a-z0-9]+)*@[a-z0-9]+([.-]?[a-z0-9]+)*\.[a-z]{2,}$)"
    );

    if (email.size() < 3 || email.size() > 255)
        throw invalid_argument("Email deve ter entre 3 e 255 caracteres.");

    if (!regex_match(email, padrao))
        throw invalid_argument("Formato de email inválido.");
}

void Email::setEmail(string e) {
    validar(e);
    endereco = e;
}

string Email::getEmail() const {
    return endereco;
}


// Implementação Endereco

Endereco::Endereco(string e) { setEndereco(e); }

void Endereco::validar(string e) {
    if (e.size() < 5 || e.size() > 30)
        throw invalid_argument("Endereço deve ter entre 5 e 30 caracteres.");

    const regex padrao(
        R"(^[A-Za-z0-9](?:[A-Za-z0-9 ,.]*[A-Za-z0-9])?$)"
    );

    if (!regex_match(e, padrao))
        throw invalid_argument("Endereço contém caracteres inválidos ou formato incorreto.");
}

void Endereco::setEndereco(string e) {
    validar(e);
    valor = e;
}

string Endereco::getEndereco() const {
    return valor;
}


// Implementação Nome

Nome::Nome(string n) { setNome(n); }

void Nome::validar(string nome) {
    if (nome.size() < 5 || nome.size() > 20)
        throw invalid_argument("Nome deve ter entre 5 e 20 caracteres.");

    const regex padrao(
        R"(^[A-Z][a-zA-Z ]*[a-zA-Z]$)"
    );

    if (!regex_match(nome, padrao))
        throw invalid_argument("Nome inválido. Deve começar com letra maiúscula e não terminar com espaço.");
}

void Nome::setNome(string n) {
    validar(n);
    valor = n;
}

string Nome::getNome() const {
    return valor;
}


// Implementação Dinheiro

Dinheiro::Dinheiro(double v) { setValor(v); }
Dinheiro::Dinheiro(string v) { setValor(v); }

void Dinheiro::validar(int centavos) {
    if (centavos < 1 || centavos > 100000000)
        throw invalid_argument("Valor deve estar entre 0.01 e 1.000.000,00 reais.");
}

void Dinheiro::setValor(double v) {
    int centavos = static_cast<int>(v * 100 + 0.5);
    validar(centavos);
    valorCentavos = centavos;
}

void Dinheiro::setValor(string v) {
    try {
        double valorDouble = stod(v);
        setValor(valorDouble);
    } catch (...) {
        throw invalid_argument("Valor de dinheiro inválido (use formato 1234.56).");
    }
}

double Dinheiro::getValor() const {
    return valorCentavos / 100.0;
}

string Dinheiro::getValorFormatado() const {
    ostringstream oss;
    oss << "R$ " << fixed << setprecision(2) << getValor();
    return oss.str();
}
