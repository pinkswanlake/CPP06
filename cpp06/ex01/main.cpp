/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asma <asma@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 18:22:36 by asma              #+#    #+#             */
/*   Updated: 2026/04/19 18:22:37 by asma             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Serializer.hpp"

int	main(void)
{
	Data	original;
	original.id    = 42;
	original.name  = "test_data";
	original.value = 3.14;

	std::cout << "Original pointer : " << &original << std::endl;
	std::cout << "  id    = " << original.id << std::endl;
	std::cout << "  name  = " << original.name << std::endl;
	std::cout << "  value = " << original.value << std::endl;

	uintptr_t	raw = Serializer::serialize(&original);
	std::cout << "\nSerialized (uintptr_t): " << raw << std::endl;

	Data	*recovered = Serializer::deserialize(raw);
	std::cout << "\nRecovered pointer: " << recovered << std::endl;
	std::cout << "  id    = " << recovered->id << std::endl;
	std::cout << "  name  = " << recovered->name << std::endl;
	std::cout << "  value = " << recovered->value << std::endl;

	if (recovered == &original)
		std::cout << "\nPointers match: OK" << std::endl;
	else
		std::cout << "\nPointers do NOT match: FAIL" << std::endl;

	return 0;
}
