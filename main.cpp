#include "dominios.h"

int main() {
    Capacidade cap;
    int valor;
    cout << "Digite a capacidade (1-4): ";
    cin >> valor;
    cap.setValor(valor);
    cout << "Resultado: " << cap.getValor() << endl;

    Cartao cart;
    string numero;
    cout << "Digite o numero do cartao (16 digitos): ";
    cin >> numero;
    cart.setNumero(numero);
    cout << "Resultado: " << cart.getNumero() << endl;

    Codigo cod;
    string codigo;
    cout << "Digite o codigo (10 caracteres): ";
    cin >> codigo;
    cod.setValor(codigo);
    cout << "Resultado: " << cod.getValor() << endl;

    Data data;
    int dia, ano;
    string mes;
    cout << "Digite dia, mes (ex: JAN), e ano: ";
    cin >> dia >> mes >> ano;
    data.setData(dia, mes, ano);
    data.mostrarData();

    return 0;
}
