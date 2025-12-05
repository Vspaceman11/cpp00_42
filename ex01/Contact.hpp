/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpushkar <vpushkar@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 16:22:56 by vpushkar          #+#    #+#             */
/*   Updated: 2025/12/05 16:40:25 by vpushkar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string>

class Contact
{
	public:
		Contact();
		Contact(const Contact& other);
		Contact(const std::string&	firstName,
				const std::string&	lastName,
				const std::string&	nickname,
				const std::string&	phoneNumber,
				const std::string&	darkSecret);
		~Contact();

		Contact& operator=(const Contact& other);

		std::string	getFirstName(void) const;
		std::string	getLastName(void) const;
		std::string	getNickname(void) const;
		std::string	getPhoneNumber(void) const;
		std::string	getDarkSecret(void) const;

		void		setFirstName(const std::string&);
		void		setLastName(const std::string&);
		void		setNickname(const std::string&);
		void		setPhoneNumber(const std::string&);
		void		setDarkSecret(const std::string&);

	// private data
	private:
		std::string	_firstName;
		std::string	_lastName;
		std::string	_nickname;
		std::string	_phoneNumber;
		std::string	_darkSecret;
};
