/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpushkar <vpushkar@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 16:22:57 by vpushkar          #+#    #+#             */
/*   Updated: 2025/12/12 15:42:27 by vpushkar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : _index(0) {}

PhoneBook::PhoneBook(const PhoneBook& other) :
	_index(other._index)
{
	for (int i = 0; i < 8; i++)
		_contacts[i] = other._contacts[i];
}

PhoneBook::~PhoneBook(){}

PhoneBook&	PhoneBook::operator=(const PhoneBook& other)
{
	if (this != &other)
	{
		_index = other._index;
		for (int i = 0; i < 8; i++)
			_contacts[i] = other._contacts[i];
	}
	return *this;
}

bool PhoneBook::isDigits(const std::string& str)
{
	if (str.empty())
		return false;
	for (size_t i = 0; i < str.length(); i++)
	{
		if (!std::isdigit(str[i]))
			return false;
	}
	return true;
}

std::string	PhoneBook::readUserInput(const std::string& message, bool digitsOnly)
{
	std::string input;
	while (true)
	{
		std::cout << message;

		if (!std::getline(std::cin, input))
		{
			std::cin.clear();
			return "";
		}
		if (input.empty())
		{
			std::cout << "Field cannot be empty. Please try again.\n";
			continue;
		}
		if(digitsOnly && !isDigits(input))
		{
			std::cout << "Please input phone number.\n";
			continue;
		}
		return input;
	}
}

void	PhoneBook::add()
{
	std::string firstName = readUserInput("First name: ", false);
	if (firstName.empty()) return;
	std::string lastName = readUserInput("Last name: ", false);
	if (lastName.empty()) return;
	std::string nickname = readUserInput("Nickname: ", false);
	if (nickname.empty()) return;
	std::string phoneNumber = readUserInput("Phone number: ", true);
	if (phoneNumber.empty()) return;
	std::string darkSecret = readUserInput("Dark secret: ", false);
	if (darkSecret.empty()) return;

	Contact contact(firstName, lastName, nickname, phoneNumber, darkSecret);
	_contacts[_index] = contact;
	_index = (_index + 1) % 8;
}

static std::string	formatField(const std::string& str)
{
	if (str.length() > 10)
		return str.substr(0, 9) + ".";
	return std::string(10 - str.length(), ' ') + str;
}

void PhoneBook::display() const
{
	std::cout << "---------------------------------------------\n";
	std::cout << "|  Index   |First Name| Last Name| Nickname |\n";
	std::cout << "---------------------------------------------\n";

	for (int i = 0; i < 8; i++)
	{
		std::cout << "|"
				  << formatField(std::to_string(i + 1))
				  << "|" << formatField(_contacts[i].getFirstName())
				  << "|" << formatField(_contacts[i].getLastName())
				  << "|" << formatField(_contacts[i].getNickname())
				  << "|\n";
	}

	std::cout << "---------------------------------------------\n";
}

void	PhoneBook::search(const int& index) const
{
	if (index < 1 || index > 8)
	{
		std::cout << "Index out of 1-8 range.\n";
		return;
	}
	if (_contacts[index - 1].getFirstName().empty())
	{
		std::cout << "No contact stored.\n";
		return;
	}
	std::cout << "----- CONTACT INFO -----\n";
	std::cout << "Index:         " <<index << std::endl;
	std::cout << "First name:    " <<_contacts[index - 1].getFirstName() << std::endl;
	std::cout << "Last name:     " << _contacts[index - 1].getLastName() << std::endl;
	std::cout << "Nickname:      " << _contacts[index - 1].getNickname() << std::endl;
	std::cout << "Phone number:  " << _contacts[index - 1].getPhoneNumber() << std::endl;
	std::cout << "Dark secret:   " << _contacts[index - 1].getDarkSecret() << std::endl;
	std::cout << "------------------------\n";
}

