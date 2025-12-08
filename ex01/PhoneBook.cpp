/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpushkar <vpushkar@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 16:22:57 by vpushkar          #+#    #+#             */
/*   Updated: 2025/12/08 16:06:00 by vpushkar         ###   ########.fr       */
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

PhoneBook& PhoneBook::operator=(const PhoneBook& other)
{
	if (this != &other)
	{
		_index = other._index;
		for (int i = 0; i < 8; i++)
			_contacts[i] = other._contacts[i];
	}
	return *this;
}

void PhoneBook::add()
{
	std::string firstName, lastName, nickname, phoneNumber, darkSecret;

	std::cout << "First name: ";
	std::getline(std::cin, firstName);

	std::cout << "Last name: ";
	std::getline(std::cin, lastName);

	std::cout << "Nickname: ";
	std::getline(std::cin, nickname);

	std::cout << "Phone number: ";
	std::getline(std::cin, phoneNumber);

	std::cout << "Dark secret: ";
	std::getline(std::cin, darkSecret);
	Contact contact(firstName, lastName, nickname, phoneNumber, darkSecret);
	_contacts[_index] = contact;
	_index = (_index + 1) % 8;
	
}
