#include "Animal.h"

Animal::Animal()
{
    name = "undefined";
    predator = false;
}

Animal::Animal(string name, bool predator)
{
    setName(name);
    this->predator = predator;
}

void Animal::setName(string name)
{
    if (name.size() == 0) {
        throw new NameException("Empty name");
    }
    this->name = name;
}

string Animal::getName() const
{
    return name;
}

void Animal::setPredator(bool predator)
{
    this->predator = predator;
}

bool Animal::getPredator() const
{
    return predator;
}

void Animal::showDescription() const
{
    cout << "Animal name: " << name << endl;
    cout << "Predator:    " << (predator ? "Yes" : "No") << endl;
}
