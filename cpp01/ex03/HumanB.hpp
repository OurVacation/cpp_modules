/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 16:45:03 by taewonki          #+#    #+#             */
/*   Updated: 2025/11/23 17:23:24 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef HUMANB_HPP
# define HUMANB_HPP

# include "Weapon.hpp"

class HumanB
{
private:
		std::string name;
		Weapon& arm;

public:
		//generator && destroyer
		HumanA(const std::string& name, Weapon& weapon);
		~HumanA();

		//attack
		void	attack() const;
};
#endif
