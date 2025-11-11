#include <iostream>
#include "Cage.h"
#include "Fish.h"
#include "Bird.h"
#include "Mammal.h"
#include "ZooException.h"
using std::cout;
using std::endl;
using std::cin;

int main()
{
    Cage cage1(1, 3);
    try {
        Animal* emptyName = new Fish("", false, true);
        cage1.addAnimal(emptyName);
    }
    catch (ZooException* e) {
        cout << "Cannot create animal (no name specified)" << endl;
        cout << e->showMessage() << endl;
        delete e;
    }
    try {
        Animal* bird = new Bird("Hummingbird", false, 50.0f);
        cage1.addAnimal(bird);
        cout << "Added bird Hummingbird" << endl;
    }
    catch (ZooException* e) {
        cout << e->showMessage() << endl;
        delete e;
    }
    try {
        Animal* fish = new Fish("Whale", false, true);
        cage1.addAnimal(fish);
        cout << "Added fish Whale" << endl;
    }
    catch (ZooException* e) {
        cout << e->showMessage() << endl;
        delete e;
    }
    try {
        Animal* kitten = new Mammal("Kitten", false, "Home");
        Animal* cat = new Mammal("Cat", false, "Home");
        Animal* puppy = new Mammal("Puppy", false, "Home");

        cage1.addAnimal(kitten);
        cage1.addAnimal(cat);
        cage1.addAnimal(puppy);
    }
    catch (ZooException* e) {
        cout << e->showMessage() << endl;
        delete e;
    }
    cout << "\n-------List animals in the cage-------\n";
    cage1.showAnimals();

}
