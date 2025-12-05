/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpushkar <vpushkar@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 16:22:53 by vpushkar          #+#    #+#             */
/*   Updated: 2025/12/05 16:45:19 by vpushkar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"


// Default constructor
Contact::Contact() :
					_firstName(""),
					_lastName(""),
					_nickname(""),
					_phoneNumber(""),
					_darkSecret("")
{}

// Copy constructor
Contact::Contact(const Contact& other) :
					_firstName(other._firstName),
					_lastName(other._lastName),
					_nickname(other._nickname),
					_phoneNumber(other._phoneNumber),
					_darkSecret(other._darkSecret)
{}

// Parametrized Constructor
Contact::Contact(
					const std::string& firstName,
					const std::string& lastName,
					const std::string& nickname,
					const std::string& phoneNumber,
					const std::string& darkSecret)
					:
					_firstName(firstName),
					_lastName(lastName),
					_nickname(nickname),
					_phoneNumber(phoneNumber),
					_darkSecret(darkSecret)
{}

// Destructor
Contact::~Contact()
{}

// Copy Assignment Operator
Contact& Contact::operator=(const Contact& other)
{
	if (this != &other)
	{
		_firstName = other._firstName;
		_lastName = other._lastName;
		_nickname = other._nickname;
		_phoneNumber = other._phoneNumber;
		_darkSecret = other._darkSecret;
	}
	return *this;
}

// Getters
std::string Contact::getFirstName(void) const
{
	return _firstName;
}

std::string Contact::getLastName(void) const
{
	return _lastName;
}

std::string Contact::getNickname(void) const
{
	return _nickname;
}

std::string Contact::getPhoneNumber(void) const
{
	return _phoneNumber;
}

std::string Contact::getDarkSecret(void) const
{
	return _darkSecret;
}

// Setters
void Contact::setFirstName(const std::string& firstName)
{
	_firstName = firstName;
}

void Contact::setLastName(const std::string& lastName)
{
	_lastName = lastName;
}

void Contact::setNickname(const std::string& nickname)
{
	_nickname = nickname;
}

void Contact::setPhoneNumber(const std::string& phoneNumber)
{
	_phoneNumber = phoneNumber;
}

void Contact::setDarkSecret(const std::string& darkSecret)
{
	_darkSecret = darkSecret;
}
