/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 13:41:50 by taewonki          #+#    #+#             */
/*   Updated: 2025/11/23 13:52:31 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie *zombieHorde(int N, std::string name)
{
	Zombie *Hordes = new Zombie[N];

	for (int i = 0; i < N; i++)
	{
		Hordes[i].set_name(name);
	}

	return Hordes;
}
