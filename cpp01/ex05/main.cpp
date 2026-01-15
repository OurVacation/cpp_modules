/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 17:33:26 by taewonki          #+#    #+#             */
/*   Updated: 2025/12/29 13:09:56 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "harl.hpp"

int main(int ac, char **av)
{
	Harl harl;

	if (ac < 2)
		return 1;
	std::string level(av[1]);
	harl.complain(level);
	return (0);
}
