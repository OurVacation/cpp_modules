/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 14:59:54 by taewonki          #+#    #+#             */
/*   Updated: 2025/11/23 16:27:47 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>

int main()
{
	std::string string = "HI THIS IS BRAIN.";

	std::string* stringPTR = &string;
	std::string& stringREF = string;
	std::cout << "-------------------------------------------" << std::endl;
	std::cout << "The memory address of original variable : ";
	std::cout << &string << std::endl;
	std::cout << "The memory address held by stringPTR : ";
	std::cout << stringPTR << std::endl;
	std::cout << "The memory address held by stringREF : ";
	std::cout << &stringREF << std::endl;
	std::cout << "-------------------------------------------" << std::endl;
	std::cout << "The value of the string variable : ";
	std::cout << string << std::endl;
	std::cout << "The value pointed to by stringPTR : ";
	std::cout << *stringPTR << std::endl;
	std::cout << "The value pointed to by stringREF : ";
	std::cout << stringREF << std::endl;
	std::cout << "-------------------------------------------" << std::endl;
}
