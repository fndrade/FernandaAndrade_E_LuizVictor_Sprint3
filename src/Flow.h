#ifndef FLOW_H
#define FLOW_H

#include "System.h"

class Flow {
protected:
    System* from;
    System* to;

public:
    // Construtor vazio
    Flow();

    // Construtor de cópia
    Flow(const Flow& flow);

    // Construtor com parâmetros
    Flow(System* from, System* to);

    // Destrutor
    virtual ~Flow();

    // Sobrecarga =
    Flow& operator=(const Flow& flow);

    // Método virtual
    virtual double exe();

    // Métodos
    System* getFrom() const;
    System* getTo() const;
};


class LogisticFlow : public Flow {
private:
    double pmax;

public:
    // Construtor vazio
    LogisticFlow();

    // Construtor de cópia
    LogisticFlow(const LogisticFlow& flow);

    // Construtor com parâmetros
    LogisticFlow(System* from, System* to, double pmax);

    // Destrutor
    virtual ~LogisticFlow();

    // Sobrecarga =
    LogisticFlow& operator=(const LogisticFlow& flow);

    // Polimorfismo
    double exe() override;
};

#endif