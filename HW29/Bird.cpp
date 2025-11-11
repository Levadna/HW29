#include "Bird.h"

Bird::Bird()
    :Animal()
{
    flySpeed = 0;
}

Bird::Bird(string name, bool predator, float flySpeed)
    : Animal (name, predator)
{
    this->flySpeed = flySpeed;
}

void Bird::setFlySpeed(float flySpeed)
{
    this->flySpeed = flySpeed;
}

float Bird::getFlySpeed() const
{
    return flySpeed;
}

void Bird::showDescription() const
{
    cout << "Bird name: " << name << endl;
    cout << "Predator:  " << (predator ? "Yes" : "No") << endl;
    cout << "Fly speed: " << flySpeed << " km/h" << endl;
}
