#include "Fish.h"

Fish::Fish()
    :Animal()
{
    deepWater = false;
}

Fish::Fish(string name, bool predator, bool deepWater)
    :Animal(name, predator)
{
    this->deepWater = deepWater;
}

void Fish::setDeepWater(bool deepWater)
{
    this->deepWater = deepWater;
}

bool Fish::getDeepWater() const
{
    return deepWater;
}

void Fish::showDescription() const
{
    cout << "Fish name: " << name << endl;
    cout << "Predator:  " << (predator ? "Yes" : "No") << endl;
    cout << "Deep water: " << (deepWater ? "Yes" : "No") << endl;
}
