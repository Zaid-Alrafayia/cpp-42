#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP
# include "Contact.hpp"

class PhoneBook
{
  public:
	PhoneBook();
	void add_contact();
	void search_contact();

  private:
	Contact _contactList[8];
	int _nextIndex;
};

#endif
