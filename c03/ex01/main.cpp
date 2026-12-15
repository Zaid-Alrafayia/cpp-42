#include "ScavTrap.hpp"

#include <iostream>

int main(void)
{
	std::cout << "=== Construction Chaining ===" << std::endl;
	ScavTrap serena("Serena");

	std::cout << "\n=== ScavTrap Actions ===" << std::endl;
	serena.attack("Raider");
	serena.takeDamage(35);
	serena.beRepaired(20);
	serena.guardGate();

	std::cout << "\n=== Copy & Assignment ===" << std::endl;
	ScavTrap copy(serena);
	ScavTrap assigned;
	assigned = serena;
	copy.attack("Psycho");
	assigned.guardGate();

	std::cout << "\n=== Knock Out & Actions While Down ===" << std::endl;
	serena.takeDamage(200);
	serena.attack("Raider");
	serena.beRepaired(10);

	std::cout << "\n=== Destruction Chaining ===" << std::endl;
	return 0;
}
