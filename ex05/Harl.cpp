/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/01 17:27:25 by mersahin          #+#    #+#             */
/*   Updated: 2024/02/01 19:17:56 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl(void)
{
	std::cout << "I do not know what a Harl is but now it's here..." << std::endl;
}

Harl::~Harl(void)
{
	std::cout << "Who was that anyway?" << std::endl;
}

void	Harl::debug(void)
{
	std::cout << "Harl found a bug and killed it in front of you." << std::endl;
}

void	Harl::info(void)
{
	std::cout << "Harl tells you about his day." << std::endl;
}

void	Harl::warning(void)
{
	std::cout << "Harl is warning you!" << std::endl;
}

void	Harl::error(void)
{
	std::cout << "Harl is angry!" << std::endl;
}

void	Harl::complain(std::string level)
{
	void		(Harl
::*ptr_complain[4])(void) = {&Harl
::debug, &Harl
::info, &Harl
::warning, &Harl
::error};
	std::string	levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};

	for (int i = 0; i < 4; i++)
	{
		if (levels[i] == level)
		{
			(this->*ptr_complain[i])();
			break ;
		}
	}
}
