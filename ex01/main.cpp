/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpushkar <vpushkar@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 14:19:05 by vpushkar          #+#    #+#             */
/*   Updated: 2025/12/09 15:29:56 by vpushkar         ###   ########.fr       */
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
			std::cout << "Want more info?\nWrite index of contact from 1-8: ";
			std::getline(std::cin, command);
			PhoneBook.search(std::stoi(command));
			continue;
		}
	}

	return 0;
}
