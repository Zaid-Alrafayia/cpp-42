#include <iostream>
#include "Animal.hpp"

class Dog : public Animal
{
public:
    virtual void makeSound() const;
    Dog();
    Dog(const Dog &other);
    Dog &operator=(const Dog &other);
    ~Dog();
};