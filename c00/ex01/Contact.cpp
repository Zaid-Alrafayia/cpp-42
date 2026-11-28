#include "Contact.hpp"

std::string Contact::getFirstName()
{
	return (_firstName);
}

std::string Contact::getLastName()
{
	return (_lastName);
}

std::string Contact::getPhoneNumber()
{
	return (_phoneNumber);
}

std::string Contact::getNickName()
{
	return (_nickName);
}

std::string Contact::getDarkestSecret()
{
	return (_darkestSecret);
}

void Contact::setFirstName(std::string x)
{
	_firstName = x;
}

void Contact::setLastName(std::string x)
{
	_lastName = x;
}

void Contact::setPhoneNumber(std::string x)
{
	_phoneNumber = x;
}

void Contact::setNickName(std::string x)
{
	_nickName = x;
}

void Contact::setDarkestSecret(std::string x)
{
	_darkestSecret = x;
}
