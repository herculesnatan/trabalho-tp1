#include "Data.h"
#include <stdexcept>
#include <sstream>
#include <map>
#include <cctype>

void Data::validar(const std::string& valor) {
    // 1. Verificar formato (DD-MES-AAAA)
    size_t pos1 = valor.find('-');
    size_t pos2 = valor.rfind('-');

    if (pos1 == std::string::npos || pos2 == std::string::npos || pos1 == pos2)
        throw std::invalid_argument("Data invalida: formato deve ser DD-MES-AAAA.");

    std::string diaStr = valor.substr(0, pos1);
    std::string mesStr = valor.substr(pos1 + 1, pos2 - pos1 - 1);
    std::string anoStr = valor.substr(pos2 + 1);

    // Converter mês para maiúsculas
    for (char& c : mesStr)
        c = std::toupper(c);

    // 2. Converter dia e ano
    int dia, ano;
    try {
        dia = std::stoi(diaStr);
        ano = std::stoi(anoStr);
    } catch (...) {
        throw std::invalid_argument("Data invalida: dia ou ano inválidos.");
    }

    // 3. Validar ano (2000–2999)
    if (ano < 2000 || ano > 2999)
        throw std::invalid_argument("Data invalida: ano fora do intervalo permitido.");

    // 4. Validar mês
    static const std::map<std::string, int> meses = {
        {"JAN", 1}, {"FEV", 2}, {"MAR", 3}, {"ABR", 4}, {"MAI", 5}, {"JUN", 6},
        {"JUL", 7}, {"AGO", 8}, {"SET", 9}, {"OUT", 10}, {"NOV", 11}, {"DEZ", 12}
    };

    if (meses.count(mesStr) == 0)
        throw std::invalid_argument("Data invalida: mes nao reconhecido.");

    int mes = meses.at(mesStr);

    // 5. Validar dia por mês
    int diasNoMes;

    switch (mes) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            diasNoMes = 31;
            break;
        case 4: case 6: case 9: case 11:
            diasNoMes = 30;
            break;
        case 2:
            // 6. Ano bissexto
            if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0))
                diasNoMes = 29;
            else
                diasNoMes = 28;
            break;
        default:
            throw std::invalid_argument("Data invalida: mes desconhecido.");
    }

    if (dia < 1 || dia > diasNoMes)
        throw std::invalid_argument("Data invalida: dia fora do limite do mes.");
}


void Data::setValor(const std::string& valor) {
    validar(valor);
    this->valor = valor;
}
