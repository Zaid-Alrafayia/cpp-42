#ifndef HUMANB_HPP
# define HUMANB_HPP
# include "Weapon.hpp"
# include <string>

class HumanB
{
  public:
	HumanB(std::string name);
	std::string getName(void) const;
	void setName(std::string name);
	void setWeapon(Weapon &weapon);
	void attack(void) const;

  private:
	std::string _name;
	Weapon *_weapon;
};

#endif
