/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 09:41:25 by taewonki          #+#    #+#             */
/*   Updated: 2025/11/24 16:42:56 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(const std::string name) : name(name)
{
	this->arm = NULL;
	std::cout << this->name  << " is created" << std::endl;
}

HumanB::~HumanB()
{
	std::cout << this->name << " is destroyed" << std::endl;
}

void HumanB::setWeapon(Weapon& weapon)
{
	this->arm = &weapon;
}

std::string HumanB::getWeapon(void) const
{
	return (this->arm->getType());
}

std::string HumanB::getName(void) const
{
	return (this->name);
}

void HumanB::attack() const
{
	if (this->arm == NULL)
	{
		std::cout<< getName() << " is unarmed!!" << std::endl;
	}
	else
	{
		std::cout<< getName() << " attacks with their " << getWeapon() << std::endl;
	}
}
