#include <iostream>

#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int main(void)
{
	std::cout << "=== 1. Subject Basic Test (No Leaks) ===" << std::endl;
	{
		const Animal *meta = new Animal();
		const Animal *j = new Dog();
		const Animal *i = new Cat();

		std::cout << "meta type: " << meta->getType() << std::endl;
		std::cout << "j type:    " << j->getType() << std::endl;
		std::cout << "i type:    " << i->getType() << std::endl;
		meta->makeSound();
		j->makeSound();
		i->makeSound();

		delete i;
		delete j;
		delete meta;
	}

	std::cout << "\n=== 2. Array of Animal* (Half Dog, Half Cat) ==="
			  << std::endl;
	{
		const int count = 6;
		Animal *animals[count];

		for (int idx = 0; idx < count / 2; ++idx)
			animals[idx] = new Dog();
		for (int idx = count / 2; idx < count; ++idx)
			animals[idx] = new Cat();

		for (int idx = 0; idx < count; ++idx)
		{
			std::cout << "animals[" << idx << "] (" << animals[idx]->getType()
					  << "): ";
			animals[idx]->makeSound();
		}

		for (int idx = 0; idx < count; ++idx)
			delete animals[idx];
	}

	std::cout << "\n=== 3. Deep Copy Test (Dog) ===" << std::endl;
	{
		Dog original;
		original.setIdea(0, "Chase the ball");
		original.setIdea(1, "Guard the house");

		Dog copied(original);
		Dog assigned;
		assigned = original;
		Dog &selfRef = assigned;
		assigned = selfRef;

		original.setIdea(0, "Sleep on the couch");

		std::cout << "original brain: " << original.getBrain()
				  << " | idea[0]: " << original.getIdea(0) << std::endl;
		std::cout << "copied   brain: " << copied.getBrain()
				  << " | idea[0]: " << copied.getIdea(0) << std::endl;
		std::cout << "assigned brain: " << assigned.getBrain()
				  << " | idea[0]: " << assigned.getIdea(0) << std::endl;
	}

	std::cout << "\n=== 4. Deep Copy Test (Cat) ===" << std::endl;
	{
		Cat original;
		original.setIdea(0, "Knock over the glass");
		original.setIdea(1, "Nap in the sun");

		Cat copied(original);
		Cat assigned;
		assigned = original;
		Cat &selfRef = assigned;
		assigned = selfRef;

		original.setIdea(0, "Demand tuna");

		std::cout << "original brain: " << original.getBrain()
				  << " | idea[0]: " << original.getIdea(0) << std::endl;
		std::cout << "copied   brain: " << copied.getBrain()
				  << " | idea[0]: " << copied.getIdea(0) << std::endl;
		std::cout << "assigned brain: " << assigned.getBrain()
				  << " | idea[0]: " << assigned.getIdea(0) << std::endl;
	}

	std::cout << "\n=== 5. WrongAnimal / WrongCat Test ===" << std::endl;
	{
		const WrongAnimal *wrongCat = new WrongCat();
		const WrongCat directWrongCat;

		std::cout << "wrongCat type: " << wrongCat->getType() << std::endl;
		wrongCat->makeSound();
		directWrongCat.makeSound();

		delete wrongCat;
	}

	return 0;
}
