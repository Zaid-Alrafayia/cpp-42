#include "Dog.hpp"

void Dog::makeSound() const
{
    std::cout << "WOOF!!" << std::endl;
}
Dog::Dog() : Animal("Dog")
{
    std::cout << "default constructor called" << std::endl;
}
Dog::Dog(const Dog &other) : Animal(other._type)
{
    std::cout << "copy constructor called" << std::endl;
}
Dog &Dog::operator=(const Dog &other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
        _type = other._type;
    return *this;
}

Dog::~Dog()
{
    std::cout << "destructor called" << std::endl;
}