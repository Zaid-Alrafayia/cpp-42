#include "Animal.hpp"

#include <iostream>

Animal::Animal() : type("Animal")
{
	std::cout << "Animal default constructor called" << std::endl;
}

Animal::Animal(const std::string &animalType) : type(animalType)
{
	std::cout << "Animal constructor called with type " << type
			  << std::endl;
}

Animal::Animal(const Animal &other) : type(other.type)
{
	std::cout << "Animal copy constructor called" << std::endl;
}

Animal &Animal::operator=(const Animal &other)
{
	std::cout << "Animal copy assignment operator called" << std::endl;
	if (this != &other)
		type = other.type;
	return *this;
}

Animal::~Animal()
{
	std::cout << "Animal destructor called" << std::endl;
}

void Animal::makeSound() const
{
	std::cout << "Animal makes a generic sound" << std::endl;
}

std::string Animal::getType(void) const
{
	return type;
}

void Animal::setType(const std::string &animalType)
{
	type = animalType;
}
