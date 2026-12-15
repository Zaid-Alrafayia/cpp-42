#include "ClapTrap.hpp"

#include <iostream>

int main(void)
{
	std::cout << "=== Construction & Basic Actions ===" << std::endl;
	ClapTrap clappy("Clappy");
	clappy.attack("Bandit");
	clappy.takeDamage(4);
	clappy.beRepaired(3);

	std::cout << "\n=== Energy Depletion ===" << std::endl;
	for (int i = 0; i < 10; ++i)
		clappy.attack("TargetDummy");
	clappy.beRepaired(5);

	std::cout << "\n=== Hit Points Depletion ===" << std::endl;
	ClapTrap fragile("Fragile");
	fragile.takeDamage(15);
	fragile.attack("Bandit");
	fragile.beRepaired(5);
	fragile.takeDamage(3);

	std::cout << "\n=== Canonical Form (Copy & Assignment) ===" << std::endl;
	ClapTrap original("Original");
	ClapTrap copy(original);
	ClapTrap assigned;
	assigned = original;
	copy.attack("Skag");
	assigned.beRepaired(2);

	std::cout << "\n=== Destruction ===" << std::endl;
	return 0;
}
