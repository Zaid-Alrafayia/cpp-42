#include <iostream>
#ifndef ANIMAL_HPP
#define ANIMAL_HPP
class Animal
{
protected:
    std::string _type;

public:
    virtual void makeSound() const;
    Animal();
    Animal(std::string name);
    Animal(const Animal &other);
    virtual std::string getType(void) const;
    void setType(std::string typ);
    Animal &operator=(const Animal &other);
    virtual ~Animal();
};
#endif