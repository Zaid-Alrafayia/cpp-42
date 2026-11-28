#include "HumanA.hpp"
#include <iostream>

HumanA::HumanA(std::string name, Weapon &weapon) : _name(name), _weapon(weapon)
{
}

void HumanA::attack(void) const
{
	std::cout << _name << " attacks with their " << _weapon.getType() << std::endl;
}
std::string HumanA::getName(void) const
{
	return (_name);
}

void HumanA::setName(std::string name)
{
	_name = name;
}

void HumanA::setWeapon(Weapon &weapon)
{
	_weapon = weapon;
}
