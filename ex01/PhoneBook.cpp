/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpushkar <vpushkar@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 16:22:57 by vpushkar          #+#    #+#             */
/*   Updated: 2025/12/11 15:59:12 by vpushkar         ###   ########.fr       */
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

static std::string	readUserInput(const std::string& message)
{
	std::string input;
	while (true)
	{
		std::cout << message;
		std::getline(std::cin, input);
		if (input.empty())
			std::cout  << "Field cannot be empty. Please try again.\n";
		else
			return input;
	}
}

void	PhoneBook::add()
{
	std::string firstName = readUserInput("First name: ");
	std::string lastName = readUserInput("Last name: ");
	std::string nickname = readUserInput("Nickname: ");
	std::string phoneNumber = readUserInput("Phone number: ");
	std::string darkSecret = readUserInput("Dark secret: ");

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

void	PhoneBook::display() const
{
	for (int i = 0; i < 8; i++)
	{
		std::cout << i + 1 << "| ";
		std::cout << formatField(_contacts[i].getFirstName()) << "| ";
		std::cout << formatField(_contacts[i].getLastName()) << "| ";
		std::cout << formatField(_contacts[i].getNickname()) << std::endl;
	}
}

void	PhoneBook::search(const int& index) const
{
	if (index < 1 || index > 8)
	{
		std::cout << "Index out of 1-8 range.\n";
		return;
	}
	std::cout << index << std::endl;
	std::cout << _contacts[index - 1].getFirstName() << std::endl;
	std::cout << _contacts[index - 1].getLastName() << std::endl;
	std::cout << _contacts[index - 1].getNickname() << std::endl;
	std::cout << _contacts[index - 1].getPhoneNumber() << std::endl;
	std::cout << _contacts[index - 1].getDarkSecret() << std::endl;
}

