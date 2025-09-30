/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sarajime <sarajime@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 16:49:27 by sarajime          #+#    #+#             */
/*   Updated: 2025/09/25 17:30:44 by sarajime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

template <typename T>
void printElement(T& element) 
{
	std::cout << element << std::endl;
}

int main() 
{
	int intArray[] = {1, 2, 3, 4, 5};
	char charArray[] = {'H', 'e', 'l', 'l', 'o'};
	std::string strArray[] = {"Hello", "World", "from", "C++"};

	std::cout << "Integer Array:" << std::endl;
	iter(intArray, 5, printElement);

	std::cout << "\nCharacter Array:" << std::endl;
	iter(charArray, 5, printElement);

	std::cout << "\nString Array:" << std::endl;
	iter(strArray, 4, printElement);

	return 0;
}
