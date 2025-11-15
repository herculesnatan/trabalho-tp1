#ifndef HOTEL_H
#define HOTEL_H

#include "dominio/Codigo.h"
#include "/dominio/Nome.h"
#include "/dominio/Endereco.h"
#include "/dominio/Telefone.h"

/**
 * @file Hotel.h
 * @brief Define a classe de entidade Hotel.
 * @author Hercules
 */
class Hotel {
private:
    Codigo codigo;
    Nome nome;
    Endereco endereco;
    Telefone telefone;
    // Nota: O email do Gerente nao fica aqui,
    // pois a relacao no diagrama UML (1 Gerente -> 0..* Hotel)
    // sugere que a Camada de Servico fara essa ligacao.

public:
    // Metodos set
    void setCodigo(const Codigo& codigo);
    void setNome(const Nome& nome);
    void setEndereco(const Endereco& endereco);
    void setTelefone(const Telefone& telefone);

    // Metodos get
    Codigo getCodigo() const;
    Nome getNome() const;
    Endereco getEndereco() const;
    Telefone getTelefone() const;
};#include <iostream>
#include <string>
#include <stdexcept> // Para capturar std::invalid_argument

// --- Incluir TODAS as classes de Dominio ---
#include "../dominio/Capacidade.h"
#include "../dominio/Cartao.h"
#include "../dominio/Codigo.h"
#include "../dominio/Data.h"
#include "../dominio/Dinheiro.h"
#include "../dominio/EMAIL.h"
#include "../dominio/Endereco.h"
#include "../dominio/Nome.h"
#include "../dominio/Numero.h"
#include "../dominio/Ramal.h"
#include "../dominio/Senha.h"
#include "../dominio/Telefone.h"

/**
 * @file main.cpp
 * @brief Testador temporario para as Classes de Dominio.
 *
 * Este main e usado para o "teste de fumaca" (smoke test) das
 * classes de Dominio, verificando se as validacoes (setValor)
 * estao funcionando e lancando excecoes corretamente.
 */


template<typename T, typename V>
void testarDominio(const std::string& nomeTeste, T& classe, V valor, bool esperado) {
    std::cout << "  [TESTE] " << nomeTeste << ": ";
    try {
        classe.setValor(valor);
        if (esperado) {
            std::cout << "PASSOU (Valor: " << classe.getValor() << ")" << std::endl;
        } else {
            std::cout << "FALHOU (Deveria ter lancado excecao)" << std::endl;
        }
    } catch (const std::invalid_argument& e) {
        if (esperado) {
            std::cout << "FALHOU (Nao deveria ter lancado excecao: " << e.what() << ")" << std::endl;
        } else {
            std::cout << "PASSOU (Excecao lancada: " << e.what() << ")" << std::endl;
        }
    } catch (...) {
        std::cout << "FALHOU (Excecao desconhecida lancada)" << std::endl;
    }
}


int main() {
    std::cout << "========================================" << std::endl;
    std::cout << "   INICIANDO TESTES DAS CLASSES DE DOMINIO   " << std::endl;
    std::cout << "========================================" << std::endl << std::endl;

    // --- Teste: Capacidade ---
    std::cout << "--- Testando Dominio: Capacidade ---" << std::endl;
    Capacidade cap;
    testarDominio("Valor valido (3)", cap, 3, true);
    testarDominio("Valor invalido (0)", cap, 0, false);
    testarDominio("Valor invalido (5)", cap, 5, false);
    std::cout << std::endl;

    // --- Teste: Codigo ---
    std::cout << "--- Testando Dominio: Codigo ---" << std::endl;
    Codigo cod;
    testarDominio("Valor valido (abc123def4)", cod, std::string("abc123def4"), true);
    testarDominio("Valor invalido (curto)", cod, std::string("abc"), false);
    testarDominio("Valor invalido (longo)", cod, std::string("abc123def45"), false);
    testarDominio("Valor invalido (caractere)", cod, std::string("abc123def@"), false);
    std::cout << std::endl;

    // --- Teste: Data ---
    std::cout << "--- Testando Dominio: Data ---" << std::endl;
    Data dat;
    testarDominio("Valor valido (25-DEZ-2023)", dat, std::string("25-DEZ-2023"), true);
    testarDominio("Valor valido (Bissexto)", dat, std::string("29-FEV-2024"), true);
    testarDominio("Valor invalido (Formato)", dat, std::string("2023/12/25"), false);
    testarDominio("Valor invalido (Mes)", dat, std::string("25-XYZ-2023"), false);
    testarDominio("Valor invalido (Dia)", dat, std::string("31-ABR-2023"), false);
    testarDominio("Valor invalido (Nao bissexto)", dat, std::string("29-FEV-2023"), false);
    testarDominio("Valor invalido (Range Ano)", dat, std::string("25-DEZ-1999"), false);
    std::cout << std::endl;

    // --- Teste: Dinheiro ---
    std::cout << "--- Testando Dominio: Dinheiro ---" << std::endl;
    Dinheiro din;
    testarDominio("Valor valido (123.45)", din, 123.45, true);
    testarDominio("Valor valido (max)", din, 1000000.00, true);
    testarDominio("Valor valido (min)", din, 0.01, true);
    testarDominio("Valor invalido (zero)", din, 0.0, false);
    testarDominio("Valor invalido (negativo)", din, -10.0, false);
    testarDominio("Valor invalido (acima)", din, 1000000.01, false);
    std::cout << std::endl;

    // --- Teste: EMAIL ---
    std::cout << "--- Testando Dominio: EMAIL ---" << std::endl;
    EMAIL em;
    testarDominio("Valor valido (a.b@c.d)", em, std::string("a.b@c.d"), true);
    testarDominio("Valor invalido (sem @)", em, std::string("a.bc.d"), false);
    testarDominio("Valor invalido (ponto inicio)", em, std::string(".ab@c.d"), false);
    testarDominio("Valor invalido (..)", em, std::string("a..b@c.d"), false);
    testarDominio("Valor invalido (dominio .)", em, std::string("a.b@.d"), false);
    std::cout << std::endl;

    // --- Teste: Endereco ---
    std::cout << "--- Testando Dominio: Endereco ---" << std::endl;
    Endereco end;
    testarDominio("Valor valido (Rua A, 10)", end, std::string("Rua A, 10"), true);
    testarDominio("Valor invalido (curto)", end, std::string("Rua"), false);
    testarDominio("Valor invalido (espaco fim)", end, std::string("Rua A "), false);
    testarDominio("Valor invalido (..)", end, std::string("Rua A.. 10"), false);
    std::cout << std::endl;

    // --- Teste: Nome ---
    std::cout << "--- Testando Dominio: Nome ---" << std::endl;
    Nome nom;
    testarDominio("Valor valido (Joao Silva)", nom, std::string("Joao Silva"), true);
    testarDominio("Valor invalido (curto)", nom, std::string("Ana"), false);
    testarDominio("Valor invalido (espaco fim)", nom, std::string("Joao "), false);
    testarDominio("Valor invalido (minuscula)", nom, std::string("joao Silva"), false);
    testarDominio("Valor invalido (espaco duplo)", nom, std::string("Joao  Silva"), false);
    std::cout << std::endl;

    // --- Teste: Numero (Quarto) ---
    std::cout << "--- Testando Dominio: Numero ---" << std::endl;
    Numero num;
    testarDominio("Valor valido (101)", num, std::string("101"), true);
    testarDominio("Valor valido (001)", num, std::string("001"), true);
    testarDominio("Valor invalido (formato)", num, std::string("101a"), false);
    testarDominio("Valor invalido (zero)", num, std::string("000"), false);
    testarDominio("Valor invalido (alto)", num, std::string("1000"), false);
    std::cout << std::endl;

    // --- Teste: Ramal ---
    std::cout << "--- Testando Dominio: Ramal ---" << std::endl;
    Ramal ram;
    testarDominio("Valor valido (00)", ram, std::string("00"), true);
    testarDominio("Valor valido (25)", ram, std::string("25"), true);
    testarDominio("Valor valido (50)", ram, std::string("50"), true);
    testarDominio("Valor invalido (alto)", ram, std::string("51"), false);
    testarDominio("Valor invalido (formato)", ram, std::string("a1"), false);
    std::cout << std::endl;

    // --- Teste: Senha ---
    std::cout << "--- Testando Dominio: Senha ---" << std::endl;
    Senha sen;
    testarDominio("Valor valido (Ab1@c)", sen, std::string("Ab1@c"), true);
    testarDominio("Valor invalido (curto)", sen, std::string("Ab1@"), false);
    testarDominio("Valor invalido (sem maiusc)", sen, std::string("ab1@c"), false);
    testarDominio("Valor invalido (sem minusc)", sen, std::string("AB1@C"), false);
    testarDominio("Valor invalido (sem num)", sen, std::string("Abc@d"), false);
    testarDominio("Valor invalido (sem especial)", sen, std::string("Abc1d"), false);
    testarDominio("Valor invalido (repetido)", sen, std::string("Abb1@"), false);
    std::cout << std::endl;

    // --- Teste: Telefone ---
    std::cout << "--- Testando Dominio: Telefone ---" << std::endl;
    Telefone tel;
    testarDominio("Valor valido (+5521987654321)", tel, std::string("+5521987654321"), true);
    testarDominio("Valor invalido (sem +)", tel, std::string("5521987654321"), false);
    testarDominio("Valor invalido (curto)", tel, std::string("+552198765432"), false);
    testarDominio("Valor invalido (letra)", tel, std::string("+552198765432a"), false);
    std::cout << std::endl;

    // --- Teste: Cartao (Depende da logica de Luhn) ---
    std::cout << "--- Testando Dominio: Cartao ---" << std::endl;
    Cartao cart;
    // NOTA: "49927398716" e um numero de Luhn valido. Adicionamos "00000" para dar 16 digitos.
    // A logica de Luhn real precisa ser implementada em Cartao.cpp
    testarDominio("Valor valido (placeholder)", cart, std::string("4992739871600000"), true);
    testarDominio("Valor invalido (curto)", cart, std::string("1234567890"), false);
    testarDominio("Valor invalido (letra)", cart, std::string("123456789012345a"), false);
    std::cout << std::endl;


    std::cout << "========================================" << std::endl;
    std::cout << "            TESTES FINALIZADOS            " << std::endl;
    std::cout << "========================================" << std::endl;

    return 0;
}
