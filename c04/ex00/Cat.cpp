#include "Cat.hpp"

void Cat::makeSound() const
{
    std::cout << "MEOW!!" << std::endl;
}
Cat::Cat() : Animal("Cat")
{
    std::cout << "default constructor called" << std::endl;
}
Cat::Cat(const Cat &other) : Animal(other._type)
{
    std::cout << "copy constructor called" << std::endl;
}
Cat &Cat::operator=(const Cat &other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
        _type = other._type;
    return *this;
}

Cat::~Cat()
{
    std::cout << "destructor called" << std::endl;
}