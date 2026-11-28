#ifndef HUMANA_HPP
# define HUMANA_HPP
# include "Weapon.hpp"
# include <string>

class HumanA
{
  public:
	HumanA(std::string name, Weapon &weapon);
	void attack(void) const;
	std::string getName(void) const;
	void setName(std::string name);
	void setWeapon(Weapon &weapon);

  private:
	std::string _name;
	Weapon &_weapon;
};

#endif
