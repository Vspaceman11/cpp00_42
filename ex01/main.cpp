/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpushkar <vpushkar@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 14:19:05 by vpushkar          #+#    #+#             */
/*   Updated: 2025/12/11 18:36:20 by vpushkar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int	main(void)
{
	PhoneBook PhoneBook;
	std::string command;

	while (true)
	{
		std::cout << "Write: ADD, SEARCH, EXIT: ";
		std::getline(std::cin, command);
		if (command == "ADD")
			PhoneBook.add();
		if (command == "SEARCH")
		{
			PhoneBook.display();
			while (true)
			{
			std::cout << "Write index of contact from 1-8: ";
			std::getline(std::cin, command);
			if (!PhoneBook.isDigits(command))
			{
				std::cout << "Index must be 1-8.\n";
				continue;
			}
			PhoneBook.search(std::stoi(command));
			break;
			}
			continue;
		}
		if (command == "EXIT")
			return 0;
	}
	return 0;
}
