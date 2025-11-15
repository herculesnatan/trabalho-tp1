#include <iostream>
#include <stdexcept>

#include "dominio/Data.h"
#include "dominio/Capacidade.h"
#include "dominio/Cartao.h"
#include "dominio/Codigo.h"
#include "dominio/Dinheiro.h"
#include "dominio/EMAIL.h"
#include "dominio/Endereco.h"
#include "dominio/Nome.h"
#include "dominio/Numero.h"
#include "dominio/Ramal.h"
#include "dominio/Senha.h"
#include "dominio/Telefone.h"

#include "entidade/Pessoa.h"
#include "entidade/Quarto.h"
#include "entidade/Reserva.h"

using namespace std;

// Função auxiliar para testar qualquer domínio
template <typename F>
void testar(const string& nome, F func) {
    try {
        func();
        cout << "[OK] " << nome << endl;
    }
    catch (const exception& e) {
        cout << "[ERRO] " << nome << ": " << e.what() << endl;
    }
}

int main() {

    cout << "===== TESTES DE DOMINIOS =====" << endl;

    // --- Testar Data ---
    testar("Data valida", []{
        Data d;
        d.setValor("11-JAN-2024");
    });

    testar("Data invalida", []{
        Data d;
        d.setValor("40-ABC-9999"); // deve falhar
    });

    // --- Capacidade ---
    testar("Capacidade valida", []{
        Capacidade c;
        c.setValor(3);
    });

    testar("Capacidade invalida", []{
        Capacidade c;
        c.setValor(10);
    });

    // --- Cartao ---
    testar("Cartao valido", []{
        Cartao c;
        c.setValor("4539578763621486"); // Visa válido (Luhn)
    });

    testar("Cartao invalido", []{
        Cartao c;
        c.setValor("1234567890123456"); // inválido
    });

    // --- Codigo ---
    testar("Codigo valido", []{
        Codigo c;
        c.setValor("abc123def4");
    });

    testar("Codigo invalido", []{
        Codigo c;
        c.setValor("!@#$%");
    });

    // --- Dinheiro ---
    testar("Dinheiro valido", []{
        Dinheiro d;
        d.setValor(150.75);
    });

    testar("Dinheiro invalido", []{
        Dinheiro d;
        d.setValor(-10);
    });

    // --- Email ---
    testar("Email valido", []{
        EMAIL e;
        e.setValor("teste@dominio.com");
    });

    testar("Email invalido", []{
        EMAIL e;
        e.setValor("errado@@com");
    });

    // --- Endereco ---
    testar("Endereco valido", []{
        Endereco e;
        e.setValor("Rua Central, 123");
    });

    testar("Endereco invalido", []{
        Endereco e;
        e.setValor("rua"); // muito curto
    });

    // --- Nome ---
    testar("Nome valido", []{
        Nome n;
        n.setValor("Maria Silva");
    });

    testar("Nome invalido", []{
        Nome n;
        n.setValor("ana");
    });

    // --- Numero (quarto) ---
    testar("Numero valido", []{
        Numero n;
        n.setValor("101");
    });

    testar("Numero invalido", []{
        Numero n;
        n.setValor("9999");
    });

    // --- Ramal ---
    testar("Ramal valido", []{
        Ramal r;
        r.setValor("25");
    });

    testar("Ramal invalido", []{
        Ramal r;
        r.setValor("80");
    });

    // --- Senha ---
    testar("Senha valida", []{
        Senha s;
        s.setValor("Abc12");
    });

    testar("Senha invalida", []{
        Senha s;
        s.setValor("aaa");
    });

    // --- Telefone ---
    testar("Telefone valido", []{
        Telefone t;
        t.setValor("+5511999999999");
    });

    testar("Telefone invalido", []{
        Telefone t;
        t.setValor("5511999999999");
    });

    cout << "\n===== TESTES DE ENTIDADES =====" << endl;

    // --- Pessoa ---
    testar("Pessoa", []{
        Pessoa p;
        Nome n; n.setValor("Joao Pedro");
        EMAIL e; e.setValor("joao@email.com");

        p.setNome(n);
        p.setEmail(e);
    });

    // --- Quarto ---
    testar("Quarto", []{
        Quarto q;

        Numero num; num.setValor("105");
        Capacidade cap; cap.setValor(2);
        Dinheiro d; d.setValor(350.00);
        Ramal r; r.setValor("10");

        q.setNumero(num);
        q.setCapacidade(cap);
        q.setDiaria(d);
        q.setRamal(r);
    });

    // --- Reserva ---
    testar("Reserva", []{
        Reserva r;

        Codigo cod; cod.setValor("abc1234567");
        Data ch; ch.setValor("01-JAN-2025");
        Data pa; pa.setValor("10-JAN-2025");
        Dinheiro v; v.setValor(1200.50);

        r.setCodigo(cod);
        r.setChegada(ch);
        r.setPartida(pa);
        r.setValor(v);
    });

    cout << "\n===== FIM DOS TESTES =====" << endl;

    return 0;
}
