#include "Mammal.h"

Mammal::Mammal() 
    : Animal()
{
    habitat = "undefined";
}

Mammal::Mammal(string name, bool predator, string habitat)
    : Animal( name, predator)
{
    this->habitat = habitat;
}

void Mammal::setHabitat(string habitat)
{
    this->habitat = habitat;
}

string Mammal::getHabitat() const
{
    return habitat;
}

void Mammal::showDescription() const
{
    cout << "Mammal name: " << name << endl;
    cout << "Predator:    " << (predator ? "Yes" : "No") << endl;
    cout << "Habitat:     " << habitat << endl;
}
