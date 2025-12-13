/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 13:08:43 by taewonki          #+#    #+#             */
/*   Updated: 2025/11/23 13:38:25 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string name)
{
	this->name = name;
	std::cout << this->name << " is created" << std::endl;
}

Zombie::~Zombie()
{
	std::cout << get_name() << "is destoyed..." << std::endl;
}

std::string Zombie::get_name(void) const
{
	return (this->name);
}

void Zombie::announce(void)
{
	std::cout << get_name() << ":  BraiiiiiiinnnzzzZ..." << std::endl;
}
