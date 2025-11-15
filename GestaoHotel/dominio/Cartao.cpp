#include "Cartao.h"
#include <numeric> // Para std::accumulate (Luhn)
#include <algorithm> // Para std::all_of
/*
* @author Hercules
*/

// Metodo de validacao privado
void Cartao::validar(const std::string& valor) {
    // 1. Verificar se 'valor' tem 16 caracteres.
    // 2. Verificar se todos os caracteres sao digitos (std::all_of e std::isdigit).
    // 3. Implementar o Algoritmo de Luhn:
    //    - Iterar da direita para a esquerda.
    //    - Dobrar o valor de cada segundo digito.
    //    - Se o dobro for > 9, some os digitos (ex: 14 -> 1+4=5).
    //    - Somar todos os digitos.
    //    - A soma DEVE ser um multiplo de 10 (soma % 10 == 0).
    // 4. Se qualquer regra falhar: throw std::invalid_argument("Cartao invalido.");


    if (valor.length() != 16) {
        throw std::invalid_argument("Cartao deve ter 16 digitos.");
    }

}

void Cartao::setValor(const std::string& valor) {
    validar(valor);
    this->valor = valor;
}
