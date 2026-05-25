#ifndef SYSTEM_H
#define SYSTEM_H

#include <string>

class System {
private:
    std::string name;
    double value;
    double initialValue;

public:
    // Construtor vazio
    System();

    // Construtor de cópia
    System(const System& sys);

    // Construtor com parâmetros
    System(std::string name, double initialValue);

    // Destrutor
    virtual ~System();

    // Sobrecarga =
    System& operator=(const System& sys);

    // Métodos
    double getValue() const;
    void setValue(double v);
    std::string getName() const;
    void reset();
};

#endif