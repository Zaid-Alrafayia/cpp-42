/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaalrafa <zaalrafa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 09:15:36 by zaalrafa          #+#    #+#             */
/*   Updated: 2026/11/29 20:51:17 by zaalrafa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

int	main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cerr << "Usage: " << av[0] << " <filename> <s1> <s2>" << std::endl;
		return (1);
	}

	std::ifstream infile(av[1]);
	if (!infile.is_open())
	{
		std::cerr << "Error: Could not open the file!" << std::endl;
		return (1);
	}

	std::string s1 = av[2];
	std::string s2 = av[3];
	if (s1.empty())
	{
		std::cerr << "Error: s1 cannot be empty!" << std::endl;
		return (1);
	}

	std::ostringstream oss;
	oss << infile.rdbuf();
	std::string content = oss.str();

	std::string::size_type pos = 0;
	while ((pos = content.find(av[2], pos)) != std::string::npos)
	{
		content.erase(pos, s1.length());
		content.insert(pos, s2);
		pos += s2.length();
	}

	std::ofstream outfile((std::string(av[1]) + ".replace").c_str());
	if (!outfile.is_open())
	{
		std::cerr << "Error: Could not create output file!" << std::endl;
		return (1);
	}
	outfile << content;
	return (0);
}