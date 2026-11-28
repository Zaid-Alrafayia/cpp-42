/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaalrafa <zaalrafa@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 09:15:36 by zaalrafa          #+#    #+#             */
/*   Updated: 2026/11/28 13:54:35 by zaalrafa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fstream>
#include <iostream>
#include <string>

int	main(int ac, char **av)
{
	std::ifstream infile(av[1]);

	if (!infile.is_open())
	{
		std::cout << "Error: Could not open the file!" << std::endl;
		return (1);
	}
	std::string line;
	while (std::getline(infile, line))
	{
		std::cout << line << std::endl;
	}
}