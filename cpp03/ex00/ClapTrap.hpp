/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 12:12:24 by taewonki          #+#    #+#             */
/*   Updated: 2026/01/14 14:11:31 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <string>
# include <iostream>

class ClapTrap
{
	private:
		std::string		_name;
		unsigned int	_hp;
		unsigned int	_energy_point;
		unsigned int	_damage;

	public:
		ClapTrap();
		ClapTrap(const ClapTrap& obj);
		~ClapTrap();
		ClapTrap& operator=(const ClapTrap &rhs);

		ClapTrap(const std::string& name);

		void attack(const std::string& target);
		void takeDamage(unsigned int amount);
		void beRepaired(unsigned int amount);

		// getter && setter
		const std::string&	get_name() const;
		unsigned int	get_hp() const;
		unsigned int	get_energy_point() const;
		unsigned int	get_damage() const;
		void			set_name(const std::string& name);
		void			set_hp(const unsigned int hp);
		void			set_energy_point(const unsigned int energy_point);
		void			set_damage(const unsigned int damage);
};
#endif
