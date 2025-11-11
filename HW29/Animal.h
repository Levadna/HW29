#pragma once
#include <iostream>
#include <string>
#include "ZooException.h"
using std::cout;
using std::endl;
using std::string;
class Animal
{
protected:
    string name;
    bool predator;
public:
    Animal();
    Animal(string name, bool predator);

    void setName(string name);
    string getName() const;
    void setPredator(bool predator);
    bool getPredator() const;
    virtual void showDescription() const;
};

