#include "HumanB.hpp"
#include <iostream>

HumanB::HumanB(std::string name) : _name(name), _weapon(0)
{
}

std::string HumanB::getName(void) const
{
	return (_name);
}

void HumanB::setName(std::string name)
{
	_name = name;
}

void HumanB::setWeapon(Weapon &weapon)
{
	_weapon = &weapon;
}

void HumanB::attack(void) const
{
	if (_weapon)
		std::cout << _name << " attacks with their " << _weapon->getType()
			<< std::endl;
	else
		std::cout << _name << " doesn't have a weapon" << std::endl;
}
