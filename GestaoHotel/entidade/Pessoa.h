#include <iostream>

#include "/dominio/Nome.h"
#include "/dominio/EMAIL.h"
#include "/dominio/Codigo.h"
#include "/dominio/Numero.h"
#include "/dominio/Capacidade.h"
#include "/dominio/Data.h"
#include "/dominio/Dinheiro.h"
#include "/dominio/Ramal.h"

#include "/entidade/Pessoa.h"
#include "/entidade/Hospede.h"
#include "/entidade/Gerente.h"
#include "/entidade/Quarto.h"
#include "/entidade/Reserva.h"
#include "/entidade/Hotel.h"

using namespace std;

int main() {
    cout << "=====================================\n";
    cout << "   TESTE COMPLETO DO SISTEMA HOTEL   \n";
    cout << "=====================================\n\n";

    try {
        // -----------------------------
        // TESTE PESSOA / HÓSPEDE / GERENTE
        // -----------------------------
        cout << ">>> Testando Pessoa / Hospede / Gerente\n";

        Nome nomeHospede("Carlos Silva");
        EMAIL emailHospede("carlos@gmail.com");
        Hospede hospede(nomeHospede, emailHospede);

        Nome nomeGerente("Marcos Andrade");
        EMAIL emailGerente("marcos@hotel.com");
        Gerente gerente(nomeGerente, emailGerente);

        cout << "Hospede: " << hospede.getNome().getValor()
             << " | Email: " << hospede.getEmail().getValor() << endl;

        cout << "Gerente: " << gerente.getNome().getValor()
             << " | Email: " << gerente.getEmail().getValor() << endl;


        // -----------------------------
        // TESTE QUARTO
        // -----------------------------
        cout << "\n>>> Testando Quarto\n";

        Numero numeroQuarto(101);
        Capacidade capacidadeQuarto(2);
        Dinheiro precoQuarto(350.00);
        Ramal ramalQuarto(15);

        Quarto quarto(numeroQuarto, capacidadeQuarto, precoQuarto, ramalQuarto);

        cout << "Quarto criado:" << endl;
        cout << " - Numero: " << quarto.getNumero().getValor() << endl;
        cout << " - Capacidade: " << quarto.getCapacidade().getValor() << endl;
        cout << " - Preco: R$ " << quarto.getPreco().getValor() << endl;
        cout << " - Ramal: " << quarto.getRamal().getValor() << endl;


        // -----------------------------
        // TESTE RESERVA
        // -----------------------------
        cout << "\n>>> Testando Reserva\n";

        Codigo codigoReserva("RES123");
        Data dataInicio("10/11/2025");
        Data dataFim("15/11/2025");

        Dinheiro valorReserva(1750.00);

        Reserva reserva(
            codigoReserva,
            hospede,
            quarto,
            dataInicio,
            dataFim,
            valorReserva
        );

        cout << "Reserva criada:" << endl;
        cout << " - Codigo: " << reserva.getCodigo().getValor() << endl;
        cout << " - Hospede: " << reserva.getHospede().getNome().getValor() << endl;
        cout << " - Quarto: " << reserva.getQuarto().getNumero().getValor() << endl;
        cout << " - Início: " << reserva.getDataInicio().getValor() << endl;
        cout << " - Fim: " << reserva.getDataFim().getValor() << endl;
        cout << " - Total: R$ " << reserva.getValor().getValor() << endl;


        // -----------------------------
        // TESTE HOTEL
        // -----------------------------
        cout << "\n>>> Testando Hotel\n";

        Codigo codigoHotel("H001");
        Nome nomeHotel("Hotel Paraíso");

        Hotel hotel(codigoHotel, nomeHotel, gerente);

        hotel.adicionarQuarto(quarto);
        hotel.adicionarReserva(reserva);

        cout << "Hotel: " << hotel.getNome().getValor() << endl;
        cout << "Gerente: " << hotel.getGerente().getNome().getValor() << endl;
        cout << "Quartos cadastrados: " << hotel.getQuartos().size() << endl;
        cout << "Reservas cadastradas: " << hotel.getReservas().size() << endl;


        cout << "\n=====================================\n";
        cout << "     TODOS OS TESTES FINALIZADOS     \n";
        cout << "=====================================\n\n";
    }
    catch (const exception &e) {
        cout << "\n[ERRO] " << e.what() << endl;
    }

    return 0;
}
