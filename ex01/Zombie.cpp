/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/01 16:29:18 by mersahin          #+#    #+#             */
/*   Updated: 2024/02/01 16:39:37 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string name)
{
	this->_name = name;
	std::cout << this->_name << " is ready for brains." << std::endl;
}

Zombie::~Zombie(void)
{
	std::cout << this->_name << " could not handle the brains." << std::endl;
}

Zombie::Zombie(void)
{
	this->_name = "nameless";
	std::cout << this->_name << " is ready for brains." << std::endl;
}

void Zombie::announce()
{
	std::cout << this->_name << ":" << " BraiiiiiiinnnzzzZ..." << std::endl;
}

void	Zombie::setName(std::string name)
{
	this->_name = name;
}
