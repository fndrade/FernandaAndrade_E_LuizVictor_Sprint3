#ifndef MODEL_H
#define MODEL_H

#include <vector>
#include "System.h"
#include "Flow.h"

class Model {
private:
    double tInitial;
    double tFinal;
    double step;

    std::vector<System*> systems;
    std::vector<Flow*> flows;

public:
    // Construtor vazio
    Model();

    // Construtor de cópia
    Model(const Model& mod);

    // Construtor com parâmetros
    Model(double tInitial, double tFinal, double step);

    // Destrutor
    virtual ~Model();

    // Sobrecarga =
    Model& operator=(const Model& mod);

    // Métodos
    void add(System* s);
    void add(Flow* f);

    void exe();
};

#endif