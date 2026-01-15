/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:39:13 by taewonki          #+#    #+#             */
/*   Updated: 2025/12/24 17:20:06 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "file.hpp"

int main(int ac, char **av)
{
	// av[1] = 파일명, av[2] = 바꿀 원본 문자열, av[3] = 바꿀 문자열
	if (ac < 4){
		std::cerr << "Error: av less than 4." << std::endl;
		return 1;
	}
	std::ifstream infile(av[1], std::ios::in);
	if (!infile.is_open()) {
		std::cerr << "Error: Could not open input file." << std::endl;
		return 1;
	}
	std::string out_name = std::string(av[1]) + ".replace";
	std::ofstream outfile(out_name.c_str(), std::ios::out);
	if (!outfile.is_open()) {
		std::cerr << "Error: Could not create output file." << std::endl;
		infile.close();
		return 1;
	}
	// infile outfile 열기
	std::string origin(av[2]);
	std::string replace(av[3]);
	std::string line;

	if (origin.empty()){
		std::cerr << "Error: String to find cannot be empty." << std::endl;
		return 1;
	}

	while (std::getline(infile, line))
	{
		size_t pos = 0;
		while (true)
		{
			pos = line.find(origin, pos);
			if (pos == std::string::npos)
				break;
			line.erase(pos, origin.length());
			line.insert(pos, replace);
			pos += replace.length();
		}
		outfile << line << std::endl;
	}
	return (0);
}
