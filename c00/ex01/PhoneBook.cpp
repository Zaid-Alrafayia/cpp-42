#include "PhoneBook.hpp"
#include <iomanip>
#include <iostream>
#include <sstream>

static bool readContactField(const std::string &prompt, std::string &field,
	bool digitsOnly = false)
{
	while (true)
	{
		std::cout << prompt << std::endl;
		if (!std::getline(std::cin, field))
			return (false);
		if (field.find_first_not_of(" \t\r\n") != std::string::npos)
		{
			if (!digitsOnly || field.find_first_not_of("0123456789") == std::string::npos)
				return (true);
			std::cout << "Phone number must contain digits only." << std::endl;
			continue;
		}
		std::cout << "Field cannot be empty." << std::endl;
	}
}

static void printColumn(std::string value)
{
	if (value.length() > 10)
		value = value.substr(0, 9) + ".";
	std::cout << std::right << std::setw(10) << value;
}

PhoneBook::PhoneBook() : _nextIndex(0)
{
}

void PhoneBook::add_contact()
{
	std::string firstName, lastName, phoneNum, darkestSecret, nickName;

	std::cout << "NEW CONTACT:-" << std::endl;
	if (!readContactField("First Name:", firstName)
		|| !readContactField("Last Name:", lastName)
		|| !readContactField("NickName:", nickName)
		|| !readContactField("Phone Number:", phoneNum, true)
		|| !readContactField("Darkest Secret:", darkestSecret))
		return;
	_contactList[_nextIndex].setFirstName(firstName);
	_contactList[_nextIndex].setLastName(lastName);
	_contactList[_nextIndex].setNickName(nickName);
	_contactList[_nextIndex].setPhoneNumber(phoneNum);
	_contactList[_nextIndex].setDarkestSecret(darkestSecret);
	_nextIndex = (_nextIndex + 1) % 8;
}

void PhoneBook::search_contact()
{
	int i = 0;
	std::string input;
	int index;
	char extra;
	std::istringstream indexStream;

	std::cout << std::string(45, '_') << std::endl;
	std::cout << "|";
	printColumn("Index");
	std::cout << "|";
	printColumn("First name");
	std::cout << "|";
	printColumn("Last name");
	std::cout << "|";
	printColumn("Nickname");
	std::cout << "|" << std::endl;
	while (i < 8)
	{
		if (!_contactList[i].getFirstName().empty())
		{
			std::cout << "|";
			std::cout << std::right << std::setw(10) << i;
			std::cout << "|";
			printColumn(_contactList[i].getFirstName());
			std::cout << "|";
			printColumn(_contactList[i].getLastName());
			std::cout << "|";
			printColumn(_contactList[i].getNickName());
			std::cout << "|" << std::endl;
		}
		i++;
	}
	std::cout << std::string(45, '_') << std::endl;
	std::cout << "Enter contact index: ";
	if (!std::getline(std::cin, input))
		return;
	indexStream.str(input);
	if (!(indexStream >> index) || (indexStream >> extra)
		|| index < 0 || index >= 8)
	{
		std::cout << "Invalid index." << std::endl;
		return;
	}
	if (_contactList[index].getFirstName().empty())
	{
		std::cout << "No contact at that index." << std::endl;
		return;
	}
	std::cout << "First name: " << _contactList[index].getFirstName()
		<< std::endl;
	std::cout << "Last name: " << _contactList[index].getLastName()
		<< std::endl;
	std::cout << "Nickname: " << _contactList[index].getNickName()
		<< std::endl;
	std::cout << "Phone number: " << _contactList[index].getPhoneNumber()
		<< std::endl;
	std::cout << "Darkest secret: "
		<< _contactList[index].getDarkestSecret() << std::endl;
}
