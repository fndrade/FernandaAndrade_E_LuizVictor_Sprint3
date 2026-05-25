#include <iostream>
#include "System.h"
#include "Flow.h"
#include "Model.h"

int main()
{
    std::cout << "=== MyVensim ===" << std::endl;

    // cria dois sistemas
    System A("A", 100.0);
    System B("B", 0.0);

    // cria um fluxo entre eles
    Flow f(&A, &B);

    // cria o simulador
    Model sim(0, 10, 1);

    // simulador adiciona sistemas e fluxo
    sim.add(&A);
    sim.add(&B);
    sim.add(&f);

    // executa
    sim.exe();

    // mostra resultado
    std::cout << "A = " << A.getValue() << std::endl;
    std::cout << "B = " << B.getValue() << std::endl;

    return 0;
}
