/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/01 16:29:51 by mersahin          #+#    #+#             */
/*   Updated: 2024/02/01 16:41:09 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie*	zombieHorde(int N, std::string name);

int main(void)
{
	int	size;

	size = 10;
	Zombie *horde = zombieHorde(size, "The Horde");
	for (int i = 0; i < size; i++)
		horde[i].announce();
	delete [] horde;   
}
