#include "Animal.hpp"
void Animal::makeSound() const
{
    std::cout << "animal cant make sound" << std::endl;
}
Animal::Animal() : _type("")
{
    std::cout << "default constructor called" << std::endl;
}
Animal::Animal(std::string name) : _type(name)
{
    std::cout << "constructor with type of " << name << std::endl;
}
std::string Animal::getType(void) const
{
    return (_type);
}
Animal::Animal(const Animal &other) : _type(other._type)
{
    std::cout << "copy constructor called" << std::endl;
}
void Animal::setType(std::string typ)
{
    _type = typ;
}
Animal &Animal::operator=(const Animal &other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
        _type = other._type;
    return *this;
}
Animal::~Animal()
{
    std::cout << "destructor called" << std::endl;
}