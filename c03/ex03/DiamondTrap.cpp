#include "DiamondTrap.hpp"

#include <iostream>

DiamondTrap::DiamondTrap()
	: ClapTrap("default_clap_name"),
	  FragTrap(),
	  ScavTrap(),
	  _name("default")
{
	_hitPoints = FragTrap::_defaultHitPoints;
	_energyPoints = ScavTrap::_defaultEnergyPoints;
	_attackDamage = FragTrap::_defaultAttackDamage;
	std::cout << "DiamondTrap " << _name << " default constructor called"
			  << std::endl;
}

DiamondTrap::DiamondTrap(const std::string &name)
	: ClapTrap(name + "_clap_name"),
	  FragTrap(name),
	  ScavTrap(name),
	  _name(name)
{
	_hitPoints = FragTrap::_defaultHitPoints;
	_energyPoints = ScavTrap::_defaultEnergyPoints;
	_attackDamage = FragTrap::_defaultAttackDamage;
	std::cout << "DiamondTrap " << _name << " constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &other)
	: ClapTrap(other),
	  FragTrap(other),
	  ScavTrap(other),
	  _name(other._name)
{
	std::cout << "DiamondTrap " << _name << " copy constructor called"
			  << std::endl;
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other)
{
	std::cout << "DiamondTrap copy assignment operator called" << std::endl;
	if (this != &other)
	{
		ClapTrap::operator=(other);
		_name = other._name;
	}
	return *this;
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap " << _name << " destructor called" << std::endl;
}

void DiamondTrap::whoAmI()
{
	std::cout << "DiamondTrap name: " << _name
			  << " | ClapTrap name: " << ClapTrap::_name << std::endl;
}
