#include "DiamondTrap.hpp"

#include <iostream>

int main(void)
{
	std::cout << "=== DiamondTrap Construction (Single ClapTrap) ==="
			  << std::endl;
	DiamondTrap shiny("Shiny");

	std::cout << "\n=== Identity & Special Abilities ===" << std::endl;
	shiny.whoAmI();
	shiny.attack("VaultHunter");
	shiny.guardGate();
	shiny.highFivesGuys();

	std::cout << "\n=== Damage, Repair & Copy Preservation ===" << std::endl;
	shiny.takeDamage(50);
	shiny.beRepaired(20);
	DiamondTrap copy(shiny);
	copy.whoAmI();
	copy.takeDamage(70);
	copy.attack("VaultHunter");

	std::cout << "\n=== Assignment ===" << std::endl;
	DiamondTrap assigned;
	assigned.whoAmI();
	assigned = shiny;
	assigned.whoAmI();
	assigned.attack("Bandit");

	std::cout << "\n=== Energy Check (50 Energy from ScavTrap) ==="
			  << std::endl;
	DiamondTrap runner("Runner");
	for (int i = 0; i < 51; ++i)
		runner.attack("Dummy");

	std::cout << "\n=== Destruction Chaining ===" << std::endl;
	return 0;
}
