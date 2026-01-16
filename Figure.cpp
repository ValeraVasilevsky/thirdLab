#include "Figure.h"
#include <iostream>

Figure::Figure(const std::string& name) : name_(name) {}

const std::string& Figure::getName() const {
    return name_;
}

void Figure::printInfo() const {
    std::cout << "Figure: " << name_;
}