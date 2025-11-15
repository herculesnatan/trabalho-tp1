#define DATA_H

#include <string>
#include <stdexcept>

/**
 * @file Data.h
 * @brief Define a classe de dominio Data.
 * @author Hercules
 */
class Data {
private:
    std::string valor;
    void validar(const std::string& valor);

public:
    void setValor(const std::string& valor);
    std::string getValor() const;
};

inline std::string Data::getValor() const {
    return valor;
}

#endif // DATA_H
