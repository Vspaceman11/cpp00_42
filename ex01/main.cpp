/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpushkar <vpushkar@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 14:19:05 by vpushkar          #+#    #+#             */
/*   Updated: 2025/12/16 15:13:35 by vpushkar         ###   ########.fr       */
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
		if (!std::getline(std::cin, command))
		{
			std::cout << "\nEOF detected. Exiting program.\n";
			break;
		}
		if (command == "ADD")
			PhoneBook.add();
		else if (command == "SEARCH")
		{
			PhoneBook.display();
			while (true)
			{
			std::cout << "Write index of contact from 1-8: ";

			if (!std::getline(std::cin, command))
			{
				std::cout << "\nEOF detected. Returning to menu.\n";
				std::cin.clear();
				return 0;
			}
			if (!PhoneBook.isDigits(command))
			{
				std::cout << "Index must be 1-8.\n";
				continue;
			}
			try
			{
				PhoneBook.search(std::stoi(command));
				break;
			} catch (...)
			{
				std::cout << "Number out of range int." << std::endl;
				break;
			}
			}
			continue;
		}
		else if (command == "EXIT")
			return 0;
	}
	return 0;
}
