#include "Model.h"

Model::Model() {
    tInitial = 0;
    tFinal = 0;
    step = 1;
}

Model::Model(double tInitial,double tFinal,double step){
    this->tInitial = tInitial;
    this->tFinal = tFinal;
    this->step = step;
}

Model::Model(const Model& mod){
    tInitial = mod.tInitial;
    tFinal = mod.tFinal;
    step = mod.step;
    systems = mod.systems;
    flows = mod.flows;
}

Model::~Model(){}

Model& Model::operator=(const Model& mod){
    if(this != &mod){
        tInitial = mod.tInitial;
        tFinal = mod.tFinal;
        step = mod.step;
        systems = mod.systems;
        flows = mod.flows;
    }
    return *this;
}

void Model::add(System* s){
    systems.push_back(s);
}

void Model::add(Flow* f){
    flows.push_back(f);
}

void Model::exe(){

    for(double time=tInitial; time<tFinal; time+=step){

        std::vector<double> values(flows.size());

        for(int i=0;i<(int)flows.size();i++)
            values[i]=flows[i]->exe();

        for(int i=0;i<(int)flows.size();i++){

            System* orig = flows[i]->getFrom();
            System* dest = flows[i]->getTo();

            if(orig!=nullptr)
                orig->setValue(orig->getValue()-values[i]);

            if(dest!=nullptr)
                dest->setValue(dest->getValue()+values[i]);
        }
    }
}