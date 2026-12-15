#include "FragTrap.hpp"
#include "ScavTrap.hpp"

#include <iostream>

int main(void)
{
	std::cout << "=== Construction Chaining (FragTrap & ScavTrap) ==="
			  << std::endl;
	FragTrap fraggy("Fraggy");
	ScavTrap serena("Serena");

	std::cout << "\n=== FragTrap Actions ===" << std::endl;
	fraggy.attack("Boss");
	fraggy.takeDamage(40);
	fraggy.beRepaired(25);
	fraggy.highFivesGuys();

	std::cout << "\n=== ScavTrap Actions ===" << std::endl;
	serena.attack("Minion");
	serena.guardGate();

	std::cout << "\n=== FragTrap Copy & Assignment ===" << std::endl;
	FragTrap copy(fraggy);
	FragTrap assigned;
	assigned = fraggy;
	copy.highFivesGuys();
	assigned.attack("Bandit");

	std::cout << "\n=== Destruction Chaining ===" << std::endl;
	return 0;
}
