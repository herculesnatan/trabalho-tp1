#include <iostream>
#include "Numero.h"
#include "Ramal.h"
#include "Senha.h"
#include "Telefone.h"

int main() {
    // --- Testando o domínio Número ---
    std::cout << "--- Testando Dominio Numero ---" << std::endl;
    try {
        Numero n1(1);
        std::cout << "OK: Numero " << n1.getValor() << " e valido." << std::endl;
        Numero n2(999);
        std::cout << "OK: Numero " << n2.getValor() << " e valido." << std::endl;
        Numero n3(0); // Vai lançar exceção
    } catch (const std::invalid_argument& e) {
        std::cout << "ERRO: " << e.what() << std::endl;
    }

    // --- Testando o domínio Ramal ---
    std::cout << "\n--- Testando Dominio Ramal ---" << std::endl;
    try {
        Ramal r1(0);
        std::cout << "OK: Ramal " << r1.getValor() << " e valido." << std::endl;
        Ramal r2(50);
        std::cout << "OK: Ramal " << r2.getValor() << " e valido." << std::endl;
        Ramal r3(51); // Vai lançar exceção
    } catch (const std::invalid_argument& e) {
        std::cout << "ERRO: " << e.what() << std::endl;
    }

    // --- Testando o domínio Senha ---
    std::cout << "\n--- Testando Dominio Senha ---" << std::endl;
    try {
        Senha s1("aB1!c");
        std::cout << "OK: Senha '" << s1.getValor() << "' e valida." << std::endl;
        Senha s7("aB1c2"); // Erro: falta caractere especial
        std::cout << "Este trecho nao deve ser impresso." << std::endl;
    } catch (const std::invalid_argument& e) {
        std::cout << "ERRO: " << e.what() << std::endl;
    }

    // --- Testando o domínio Telefone ---
    std::cout << "\n--- Testando Dominio Telefone ---" << std::endl;
    try {
        Telefone t1("+5561123456789");
        std::cout << "OK: Telefone '" << t1.getValor() << "' e valido." << std::endl;
        Telefone t4("+551198765a321"); // Erro: contém letra
        std::cout << "Este trecho nao deve ser impresso." << std::endl;
    } catch (const std::invalid_argument& e) {
        std::cout << "ERRO: " << e.what() << std::endl;
    }

    return 0;
}
