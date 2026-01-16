#pragma once
#include <string>

class Figure {
private:
    std::string name_;

public:
    explicit Figure(const std::string& name);
    const std::string& getName() const;
    void printInfo() const;
};