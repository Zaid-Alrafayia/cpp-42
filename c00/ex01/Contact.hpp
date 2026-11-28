#ifndef CONTACT_HPP
# define CONTACT_HPP
# include <string>

class Contact
{
  public:
	std::string getFirstName();
	std::string getLastName();
	std::string getPhoneNumber();
	std::string getNickName();
	std::string getDarkestSecret();
	void setFirstName(std::string x);
	void setLastName(std::string x);
	void setPhoneNumber(std::string x);
	void setNickName(std::string x);
	void setDarkestSecret(std::string x);

  private:
	std::string _firstName;
	std::string _lastName;
	std::string _nickName;
	std::string _phoneNumber;
	std::string _darkestSecret;
};

#endif
