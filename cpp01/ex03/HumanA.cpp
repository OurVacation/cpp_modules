/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 16:58:01 by taewonki          #+#    #+#             */
/*   Updated: 2025/11/23 17:13:46 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(const std::string name, const Weapon weapon)
{
	this->name = name;
	this->arm = weapon;
	std::cout << this->name << " who armed with" << arm.getType() << " is created" << std::endl;
}

HumanA::~HumanA()
{
	std::cout << this->name << " who armed with" << arm.getType() << " is destroyed" << std::endl;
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
	std::cout << getWeapon() << " is switched by ";
	this->arm = weapon;
	std::cout << getWeapon() << std::endl;
}

void HumanA::setName(std::string name)
{
	this->name = name;
}


