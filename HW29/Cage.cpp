#include "Cage.h"
#include <iostream>
using std::cout;
using std::endl;

Cage::Cage()
{
    number = 0;
    maxAnimals = 1;
}

Cage::Cage(int number, int maxAnimals)
{
    this->number = number;
    this->maxAnimals = maxAnimals;
}

void Cage::setNumber(int number)
{
    this->number = number;
}

int Cage::getNumber() const
{
    return number;
}

void Cage::setMaxAnimals(int maxAnimals)
{
    this->maxAnimals = maxAnimals;
}

int Cage::getMaxAnimals() const
{
    return maxAnimals;
}

int Cage::getCurrentCount() const
{
    return animals.size();
}

void Cage::addAnimal(Animal* animal)
{
    if (animal == nullptr) {
        throw new GeneralZooException("Null pointer");
    }
    if (animals.size() >= maxAnimals) {
        throw new MaxCapacityException("Cage is full");
    }
    if (!animals.empty()) {
        if (animal->getPredator() && !animals[0]->getPredator()) {
            throw new PredatorException("Cannot add predator to cage with non-predators");
        }
        if (!animal->getPredator() && animals[0]->getPredator()) {
            throw new PredatorException("Cannot add non-predator to cage with predators");
        }
    }
    animals.push_back(animal);
}

void Cage::showAnimals() const
{
    if (animals.empty()) {
        cout << "Cage is empty" << endl;
    }
    for (int i = 0; i < animals.size(); i++) {
        animals[i]->showDescription();
        cout << endl;
    }
}