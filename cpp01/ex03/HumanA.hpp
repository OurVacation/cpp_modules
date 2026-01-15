/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 16:44:28 by taewonki          #+#    #+#             */
/*   Updated: 2025/11/24 16:47:26 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
# define HUMANA_HPP

# include "Weapon.hpp"

class HumanA
{
	private:
		std::string name;
		Weapon& arm;

	public:
		HumanA(const std::string name, Weapon& weapon);
		~HumanA();

		void	setWeapon(Weapon& weapon);
		void	setName(std::string name);

		std::string	getWeapon(void);
		std::string	getName(void);

		void	attack();
};
#endif
