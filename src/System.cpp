#include "System.h"

System::System() {
    name = "";
    value = 0.0;
    initialValue = 0.0;
}

System::System(std::string name, double initialValue) {
    this->name = name;
    this->value = initialValue;
    this->initialValue = initialValue;
}

System::System(const System& sys) {
    name = sys.name;
    value = sys.value;
    initialValue = sys.initialValue;
}

System::~System() {}

System& System::operator=(const System& sys) {
    if(this != &sys){
        name = sys.name;
        value = sys.value;
        initialValue = sys.initialValue;
    }
    return *this;
}

double System::getValue() const {
    return value;
}

void System::setValue(double v) {
    value = v;
}

std::string System::getName() const {
    return name;
}

void System::reset() {
    value = initialValue;
}