#include "ScavTrap.hpp"

#include <iostream>

ScavTrap::ScavTrap() : ClapTrap()
{
	_hitPoints = _defaultHitPoints;
	_energyPoints = _defaultEnergyPoints;
	_attackDamage = _defaultAttackDamage;
	std::cout << "ScavTrap " << _name << " default constructor called"
			  << std::endl;
}

ScavTrap::ScavTrap(const std::string &name) : ClapTrap(name)
{
	_hitPoints = _defaultHitPoints;
	_energyPoints = _defaultEnergyPoints;
	_attackDamage = _defaultAttackDamage;
	std::cout << "ScavTrap " << _name << " constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
	std::cout << "ScavTrap " << _name << " copy constructor called"
			  << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
	std::cout << "ScavTrap copy assignment operator called" << std::endl;
	if (this != &other)
		ClapTrap::operator=(other);
	return *this;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap " << _name << " destructor called" << std::endl;
}

void ScavTrap::attack(const std::string &target)
{
	if (_hitPoints == 0)
	{
		std::cout << "ScavTrap " << _name
				  << " cannot attack because it has no hit points left!"
				  << std::endl;
		return;
	}
	if (_energyPoints == 0)
	{
		std::cout << "ScavTrap " << _name
				  << " cannot attack because it has no energy points left!"
				  << std::endl;
		return;
	}
	--_energyPoints;
	std::cout << "ScavTrap " << _name << " fiercely strikes " << target
			  << ", dealing " << _attackDamage << " points of damage!"
			  << std::endl;
}

void ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << _name << " is now in Gate keeper mode."
			  << std::endl;
}
