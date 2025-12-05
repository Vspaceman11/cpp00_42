/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpushkar <vpushkar@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 16:22:57 by vpushkar          #+#    #+#             */
/*   Updated: 2025/12/05 17:47:37 by vpushkar         ###   ########.fr       */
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

void addContact()
{
	Contact contact;
	contact.setFirstName();
}
