#include "FragTrap.hpp"

#include <iostream>

FragTrap::FragTrap() : ClapTrap()
{
	_hitPoints = _defaultHitPoints;
	_energyPoints = _defaultEnergyPoints;
	_attackDamage = _defaultAttackDamage;
	std::cout << "FragTrap " << _name << " default constructor called"
			  << std::endl;
}

FragTrap::FragTrap(const std::string &name) : ClapTrap(name)
{
	_hitPoints = _defaultHitPoints;
	_energyPoints = _defaultEnergyPoints;
	_attackDamage = _defaultAttackDamage;
	std::cout << "FragTrap " << _name << " constructor called" << std::endl;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other)
{
	std::cout << "FragTrap " << _name << " copy constructor called"
			  << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
	std::cout << "FragTrap copy assignment operator called" << std::endl;
	if (this != &other)
		ClapTrap::operator=(other);
	return *this;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap " << _name << " destructor called" << std::endl;
}

void FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << _name
			  << " enthusiastically requests a positive high five!"
			  << std::endl;
}
