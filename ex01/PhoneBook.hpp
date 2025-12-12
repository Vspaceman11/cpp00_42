/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpushkar <vpushkar@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 16:22:59 by vpushkar          #+#    #+#             */
/*   Updated: 2025/12/12 16:03:53 by vpushkar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string>
#include <iostream>
#include "Contact.hpp"

class PhoneBook
{
	public:
		PhoneBook();
		PhoneBook(const PhoneBook& other);
		~PhoneBook();

		PhoneBook& operator=(const PhoneBook& other);

		void	add();
		void	display() const;
		void	search(const int& index) const;
		bool	isDigits(const std::string& str);
		std::string	readUserInput(const std::string& message, bool digitsOnly);

		int		getIndex(void) const;

		void	setIndex(const int&);

	private:
		int		_index;
		Contact	_contacts[8];
};

