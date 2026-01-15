/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 16:45:03 by taewonki          #+#    #+#             */
/*   Updated: 2025/11/24 16:38:30 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef HUMANB_HPP
# define HUMANB_HPP

# include "Weapon.hpp"

class HumanB
{
private:
		std::string name;
		Weapon* arm;

public:
		//generator && destroyer
		HumanB(const std::string name);
		~HumanB();

		void	setWeapon(Weapon& weapon);

		std::string	getWeapon(void) const;
		std::string	getName(void) const;
		//attack
		void	attack() const;
};
#endif
