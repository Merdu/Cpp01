/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/01 17:27:25 by mersahin          #+#    #+#             */
/*   Updated: 2024/02/01 19:25:56 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int	Harl_translate(char *argv)
{
	std::string	levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};

	for (int i = 0; i < 4; i++)
		if (levels[i] == argv)
			return (i);
	return (-1);
}

void	Harl_switch(char *argv, Harl & h)
{
	switch (Harl_translate(argv))
	{
		case 0:
			h.complain("DEBUG");
		case 1:
			h.complain("INFO");
		case 2:
			h.complain("WARNING");
		case 3:
			h.complain("ERROR");
			break ;
		default:
			std::cout << "Harl does not have a single thought in his brain" << std::endl;
	}
}

int	main(int argc, char **argv)
{
	Harl h;

	if (argc != 2)
		std::cout << "Harl does not have a single thought in his brain" << std::endl;
	else
		Harl_switch(argv[1], h);
	return (0);
}
