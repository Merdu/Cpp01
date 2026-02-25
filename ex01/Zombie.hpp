/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/01 16:29:38 by mersahin          #+#    #+#             */
/*   Updated: 2024/02/01 16:55:25 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP

# define ZOMBIE_HPP

# include <iostream>

class Zombie
{
    private:
        std::string _name;
    public:
		Zombie(std::string name);
        Zombie(void);
        ~Zombie(void);
        void announce(void);
		void	setName(std::string name);
};

Zombie	*newZombie(std::string name);

#endif
