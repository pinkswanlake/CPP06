/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asma <asma@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 18:21:30 by asma              #+#    #+#             */
/*   Updated: 2026/04/19 18:21:31 by asma             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

# include <string>
# include <iostream>
# include <limits>
# include <cmath>
# include <climits>
# include <sstream>

class ScalarConverter
{
	public:
		static void	convert(const std::string &literal);

	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter &src);
		ScalarConverter &operator=(const ScalarConverter &src);
		~ScalarConverter();

		static bool	isPseudoLiteral(const std::string &s);
		static bool	isCharLiteral(const std::string &s);
		static bool	isIntLiteral(const std::string &s);
		static bool	isFloatLiteral(const std::string &s);
		static bool	isDoubleLiteral(const std::string &s);

		static void	printFromChar(char c);
		static void	printFromInt(int i);
		static void	printFromFloat(float f);
		static void	printFromDouble(double d);
		static void	printPseudo(const std::string &s);
};

#endif
