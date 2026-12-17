#include <iostream>

#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

static void testByReference(const Animal &animal)
{
	std::cout << "[ref] type=" << animal.getType() << " -> ";
	animal.makeSound();
}

static void testWrongByReference(const WrongAnimal &animal)
{
	std::cout << "[wrong ref] type=" << animal.getType() << " -> ";
	animal.makeSound();
}

int main(void)
{
	std::cout << "=== 1. Subject Polymorphism Test (Pointers) ===" << std::endl;
	{
		const Animal *meta = new Animal();
		const Animal *j = new Dog();
		const Animal *i = new Cat();

		std::cout << "meta type: " << meta->getType() << std::endl;
		std::cout << "j type:    " << j->getType() << std::endl;
		std::cout << "i type:    " << i->getType() << std::endl;
		i->makeSound();
		j->makeSound();
		meta->makeSound();

		delete i;
		delete j;
		delete meta;
	}

	std::cout << "\n=== 2. Polymorphism via Base References ===" << std::endl;
	{
		Animal a;
		Dog d;
		Cat c;

		testByReference(a);
		testByReference(d);
		testByReference(c);
	}

	std::cout << "\n=== 3. Polymorphic Array of Animal* ===" << std::endl;
	{
		const int count = 4;
		Animal *zoo[count];

		zoo[0] = new Dog();
		zoo[1] = new Cat();
		zoo[2] = new Dog();
		zoo[3] = new Cat();

		for (int idx = 0; idx < count; ++idx)
		{
			std::cout << "zoo[" << idx << "] (" << zoo[idx]->getType()
					  << "): ";
			zoo[idx]->makeSound();
		}
		for (int idx = 0; idx < count; ++idx)
			delete zoo[idx];
	}

	std::cout << "\n=== 4. WrongAnimal / WrongCat (Non-Virtual Dispatch) ==="
			  << std::endl;
	{
		const WrongAnimal *wrongMeta = new WrongAnimal();
		const WrongAnimal *wrongCatPtr = new WrongCat();
		const WrongCat directWrongCat;

		std::cout << "wrongMeta type:      " << wrongMeta->getType()
				  << std::endl;
		std::cout << "wrongCatPtr type:    " << wrongCatPtr->getType()
				  << std::endl;
		std::cout << "directWrongCat type: " << directWrongCat.getType()
				  << std::endl;

		wrongMeta->makeSound();
		wrongCatPtr->makeSound();
		testWrongByReference(directWrongCat);
		directWrongCat.makeSound();

		delete wrongCatPtr;
		delete wrongMeta;
	}

	std::cout << "\n=== 5. Orthodox Canonical Form (Copy, Assign, Self-Assign) ==="
			  << std::endl;
	{
		Animal origAnimal("CustomAnimal");
		Animal copyAnimal(origAnimal);
		Animal assignAnimal;
		assignAnimal = origAnimal;
		Animal &animalRef = assignAnimal;
		assignAnimal = animalRef;
		std::cout << "Animal types: " << origAnimal.getType() << ", "
				  << copyAnimal.getType() << ", " << assignAnimal.getType()
				  << std::endl;

		Dog origDog;
		Dog copyDog(origDog);
		Dog assignDog;
		assignDog = origDog;
		Dog &dogRef = assignDog;
		assignDog = dogRef;
		std::cout << "Dog types: " << origDog.getType() << ", "
				  << copyDog.getType() << ", " << assignDog.getType()
				  << std::endl;
		copyDog.makeSound();
		assignDog.makeSound();

		Cat origCat;
		Cat copyCat(origCat);
		Cat assignCat;
		assignCat = origCat;
		Cat &catRef = assignCat;
		assignCat = catRef;
		std::cout << "Cat types: " << origCat.getType() << ", "
				  << copyCat.getType() << ", " << assignCat.getType()
				  << std::endl;
		copyCat.makeSound();
		assignCat.makeSound();

		WrongCat origWrongCat;
		WrongCat copyWrongCat(origWrongCat);
		WrongCat assignWrongCat;
		assignWrongCat = origWrongCat;
		WrongCat &wrongCatRef = assignWrongCat;
		assignWrongCat = wrongCatRef;
		std::cout << "WrongCat types: " << origWrongCat.getType() << ", "
				  << copyWrongCat.getType() << ", " << assignWrongCat.getType()
				  << std::endl;
		copyWrongCat.makeSound();
		assignWrongCat.makeSound();
	}

	std::cout << "\n=== 6. Object Slicing vs Polymorphism ===" << std::endl;
	{
		Dog dog;
		Animal sliced(dog);

		std::cout << "sliced type: " << sliced.getType() << " -> ";
		sliced.makeSound();
	}

	return 0;
}
