/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asma <asma@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 18:22:59 by asma              #+#    #+#             */
/*   Updated: 2026/04/19 18:23:00 by asma             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

int	main(void)
{
	std::srand(static_cast<unsigned int>(std::time(NULL)));

	for (int i = 0; i < 6; i++)
	{
		Base	*obj = generate();

		std::cout << "identify(ptr): ";
		identify(obj);

		std::cout << "identify(ref): ";
		identify(*obj);

		std::cout << "---" << std::endl;

		delete obj;
	}
	return 0;
}
