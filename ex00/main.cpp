/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/31 18:47:29 by mersahin          #+#    #+#             */
/*   Updated: 2024/02/01 16:22:26 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "zombie.hpp"

Zombie	*newZombie(std::string name);

void	randomChump(std::string name);

int main(void)
{
	Zombie	*z = newZombie("Brian");
	z->announce();
	randomChump("Foo");
	delete z;
}
