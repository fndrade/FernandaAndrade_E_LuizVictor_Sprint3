#include "Flow.h"

Flow::Flow() {
    from = nullptr;
    to = nullptr;
}

Flow::Flow(System* from, System* to) {
    this->from = from;
    this->to = to;
}

Flow::Flow(const Flow& flow) {
    from = flow.from;
    to = flow.to;
}

Flow::~Flow(){}

Flow& Flow::operator=(const Flow& flow){
    if(this != &flow){
        from = flow.from;
        to = flow.to;
    }
    return *this;
}

double Flow::exe(){
    return 0.01 * from->getValue();
}

System* Flow::getFrom() const{
    return from;
}

System* Flow::getTo() const{
    return to;
}



LogisticFlow::LogisticFlow() : Flow() {
    pmax = 0.0;
}

LogisticFlow::LogisticFlow(System* from, System* to, double pmax)
: Flow(from,to){
    this->pmax = pmax;
}

LogisticFlow::LogisticFlow(const LogisticFlow& flow)
: Flow(flow){
    pmax = flow.pmax;
}

LogisticFlow::~LogisticFlow(){}

LogisticFlow& LogisticFlow::operator=(const LogisticFlow& flow){
    if(this != &flow){
        Flow::operator=(flow);
        pmax = flow.pmax;
    }
    return *this;
}

double LogisticFlow::exe(){
    double p = to->getValue();
    return 0.01 * p * (1 - p/pmax);
}