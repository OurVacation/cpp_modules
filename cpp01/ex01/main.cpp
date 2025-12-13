/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 13:28:47 by taewonki          #+#    #+#             */
/*   Updated: 2025/11/23 13:57:55 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
	Zombie *hordes = zombieHorde(10, "42");

	for (int i = 0; i < 10; i++){
		hordes[i].announce();
	}


	delete[] hordes;
	return (0);
}
