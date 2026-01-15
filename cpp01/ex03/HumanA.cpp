/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 16:58:01 by taewonki          #+#    #+#             */
/*   Updated: 2025/11/24 16:47:58 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(const std::string name, Weapon &weapon)
:name(name), arm(weapon)
{
	std::cout << name << " is created" << std::endl;
}

HumanA::~HumanA()
{
	std::cout << this->name << " is destroyed" << std::endl;
}

std::string HumanA::getWeapon(void)
{
	return (this->arm.getType());
}

std::string HumanA::getName(void)
{
	return (this->name);
}

void HumanA::attack()
{
	std::cout << getName() << " attacks with their " << getWeapon() << std::endl;
}

void HumanA::setWeapon(Weapon& weapon)
{
	this->arm = weapon;
}

void HumanA::setName(std::string name)
{
	this->name = name;
}


