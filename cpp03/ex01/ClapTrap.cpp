#include "ClapTrap.hpp"
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 12:12:35 by taewonki          #+#    #+#             */
/*   Updated: 2026/01/14 12:12:36 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

ClapTrap::ClapTrap() :
	_name("basic ClapTrap"),
	_hp(10),
	_energy_point(10),
	_damage(0)
{
	std::cout << "default constructor called" << std::endl;
	std::cout << _name << "is created" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &obj)
{
	std::cout << "copy constructor called" << std::endl;
	*this = obj;
	std::cout << _name << " is created" << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << this->get_name() << "is destroyed..." << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &rhs)
{
	if (this != &rhs)
	{
		this->set_name(rhs.get_name());
		this->set_hp(rhs.get_hp());
		this->set_energy_point(rhs.get_energy_point());
		this->set_damage(rhs.get_damage());
	}
	return (*this);
}

ClapTrap::ClapTrap(const std::string& name):
	_name(name),
	_hp(10),
	_energy_point(10),
	_damage(0)
{
	std::cout << "string constructor called" << std::endl;
	std::cout << _name << " is created" << std::endl;
}

void ClapTrap::attack(const std::string &target)
{
	if (this->_hp == 0) {
		std::cout << "ClapTrap " << _name << " is already dead :(" << std::endl;
		return; // 바로 함수 종료 (비활성화 효과)
	}
	if (this->_energy_point <= 0){
		std::cout << "ClapTrap " << this->get_name() << " Error: Low Battery! Cannot attack." << std::endl;
		return ;
	}
	std::cout << "ClapTrap " << this->get_name() << " attacks " << target;
	std::cout << ", causing " << this->get_damage() << " points of damage" << std::endl;
	this->_energy_point--;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (this->_hp == 0) {
		std::cout << "ClapTrap " << _name << " is already dead :(" << std::endl;
		return; // 바로 함수 종료 (비활성화 효과)
	}
	std::cout << "ClapTrap " << this->get_name() << " take " << amount;
	std::cout << "points of damage" << std::endl;
	if (this->get_hp() < amount)
		set_hp(0);
	else
		this->_hp -= amount;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_hp == 0) {
		std::cout << "ClapTrap " << _name << " is already dead :(" << std::endl;
		return; // 바로 함수 종료 (비활성화 효과)
	}
	if (this->_energy_point <= 0){
		std::cout << "ClapTrap " << this->get_name() << " Error: Low Battery! Cannot repair." << std::endl;
		return ;
	}
	std::cout << "ClapTrap " << this->get_name() << " is repaired " << amount << std::endl;
	this->_energy_point--;
}

// getter && setter

const std::string &ClapTrap::get_name() const
{
	return (this->_name);
}

unsigned int ClapTrap::get_hp() const
{
	return this->_hp;
}

unsigned int ClapTrap::get_energy_point() const
{
	return this->_energy_point;
}

unsigned int ClapTrap::get_damage() const
{
	return this->_damage;
}

void ClapTrap::set_name(const std::string &name)
{
	this->_name = name;
}

void ClapTrap::set_hp(const unsigned int hp)
{
	this->_hp = hp;
}

void ClapTrap::set_energy_point(const unsigned int energy_point)
{
	this->_energy_point = energy_point;
}

void ClapTrap::set_damage(const unsigned int damage)
{
	this->_damage = damage;
}
