#pragma once
#include "Animal.h"
#include <vector>
#include "ZooException.h"
using std::vector;
class Cage
{
	int number;
	int maxAnimals;
	vector<Animal*> animals;
public:
    Cage();
    Cage(int number, int maxAnimals);

    void setNumber(int number);
    int getNumber() const;
    void setMaxAnimals(int maxAnimals);
    int getMaxAnimals() const;
    int getCurrentCount() const;
    void addAnimal(Animal* animal);
    void showAnimals() const;
};

