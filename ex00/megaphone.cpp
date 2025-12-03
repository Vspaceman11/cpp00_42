/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpushkar <vpushkar@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 14:12:40 by vpushkar          #+#    #+#             */
/*   Updated: 2025/12/03 17:27:51 by vpushkar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int	main(int argc, char **argv)
{
	if (argc == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	}
	std::string word;

	for (int i = 1; i < argc; i++)
	{
		word = argv[i];
		for (size_t j = 0; j < word.length(); j++)
		{
			std::cout << (char)toupper(word.at(j));
		}
	}
	std::cout << std::endl;
	return 0;
}
