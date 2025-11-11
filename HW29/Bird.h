#pragma once
#include "Animal.h"
class Bird
	: public Animal
{
    float flySpeed;
public:
    Bird();
    Bird(string name, bool predator, float flySpeed);

    void setFlySpeed(float flySpeed);
    float getFlySpeed() const;
    virtual void showDescription() const override;
};

