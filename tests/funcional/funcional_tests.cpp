#include <iostream>
#include <cmath> //fabs que calcula o modulo
#include <cassert> //assert

//importando as bibliotecas
#include "../../src/System.h"
#include "../../src/Flow.h"
#include "../../src/Model.h"


bool closer(double a, double b) {
    return round(a * 10000) == round(b * 10000);
}//usando round consegue pegar as 4 casas decimais

//Teste 1 EXPONENCIAL

void exponentialFuncionalTest() {
    std::cout << "=== TESTE 1: Modelo Exponencial ===" << std::endl;

    System pop1("pop1", 100.0);
    System pop2("pop2", 0.0);

    Model sim(0, 100, 1);

    sim.add(&pop1);
    sim.add(&pop2);

    Flow fluxo(&pop1, &pop2);
    sim.add(&fluxo);

    sim.exe();

    assert(closer(pop1.getValue(), 36.6032)); //confere se pop1 aproxima do valor esperado
    assert(closer(pop2.getValue(), 63.3968)); //confere se pop2 aproxima do valor esperado

    std::cout << "PASSOU\n\n";
}


//Teste 2 - LOGISTICO 
void logisticalFuncionalTest() {
    std::cout << "=== TESTE 2: Modelo Logistico ===" << std::endl;

    System p1("p1", 100.0);
    System p2("p2", 10.0);

    LogisticFlow flow(&p1, &p2, 70);

    Model sim(0, 100, 1);

    sim.add(&p1);
    sim.add(&p2);
    sim.add(&flow);

    sim.exe();

    assert(closer(p2.getValue(), 21.7833));
    assert(closer(p1.getValue(), 88.2167));

    std::cout << "PASSOU\n\n";
}


//Teste 3 - REDE COMPLEXA
void complexFuncionalTest() {
    std::cout << "=== TESTE 3: Rede Q ===" << std::endl;

    System Q1("Q1",100);
    System Q2("Q2",0);
    System Q3("Q3",100);
    System Q4("Q4",0);
    System Q5("Q5",0);

    Model sim(0,100,1);

    sim.add(&Q1);
    sim.add(&Q2);
    sim.add(&Q3);
    sim.add(&Q4);
    sim.add(&Q5);

    Flow f(&Q1,&Q2);
    Flow g(&Q1,&Q3);
    Flow r(&Q2,&Q5);
    Flow t(&Q2,&Q3);
    Flow u(&Q3,&Q4);
    Flow v(&Q4,&Q1);

    sim.add(&f);
    sim.add(&g);
    sim.add(&r);
    sim.add(&t);
    sim.add(&u);
    sim.add(&v);

    sim.exe();

    assert(closer(Q1.getValue(),31.8513));
    assert(closer(Q2.getValue(),18.4003));
    assert(closer(Q3.getValue(),77.1143));
    assert(closer(Q4.getValue(),56.1728));
    assert(closer(Q5.getValue(),16.4612));

    std::cout << "PASSOU\n\n";
}