#include <iostream>
#include "Animal.hpp"

class Cat : public Animal
{
public:
    virtual void makeSound() const ;
    Cat();
    Cat(const Cat &other);
    Cat &operator=(const Cat &other);
    ~Cat();
};