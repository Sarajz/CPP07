/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sarajime <sarajime@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 18:02:58 by sarajime          #+#    #+#             */
/*   Updated: 2025/09/30 20:00:18 by sarajime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
#include <iostream>
#include <string>
#include <stdexcept>


int main()
{
	try 
	{
		Array<int> intArray(5);
		for (size_t i = 0; i < intArray.size(); ++i) 
		{
			intArray.set(i, i * 10);
		}
		std::cout << "Integer Array:" << std::endl;
		for (size_t i = 0; i < intArray.size(); ++i) 
		{
			std::cout << intArray[i] << std::endl;
		}

		Array<std::string> strArray(3);
		strArray.set(0, "Hello");
		strArray.set(1, "World");
		strArray.set(2, "C++");
		std::cout << "\nString Array:" << std::endl;
		for (size_t i = 0; i < strArray.size(); ++i) 
		{
			std::cout << strArray[i] << std::endl;
		}

		std::cout << "\nAccessing out of bounds index:" << std::endl;
		std::cout << intArray[10] << std::endl; // This should throw an exception
	} 
	catch (const std::out_of_range& e) 
	{
		std::cerr << "Error: " << e.what() << std::endl;
	}

	return 0;
}
