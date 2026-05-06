#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}
ScalarConverter::ScalarConverter(const ScalarConverter &) {}
ScalarConverter &ScalarConverter::operator=(const ScalarConverter &) { return *this; }
ScalarConverter::~ScalarConverter() {}

bool	ScalarConverter::isPseudoLiteral(const std::string &s)
{
	return (s == "-inff" || s == "+inff" || s == "nanf"
		|| s == "-inf" || s == "+inf" || s == "nan");
}

bool	ScalarConverter::isCharLiteral(const std::string &s)
{
	return (s.length() == 3 && s[0] == '\'' && s[2] == '\'');
}

bool	ScalarConverter::isIntLiteral(const std::string &s)
{
	size_t	i = 0;

	if (s.empty())
		return false;
	if (s[0] == '-' || s[0] == '+')
		i++;
	if (i == s.length())
		return false;
	for (; i < s.length(); i++)
		if (!std::isdigit(s[i]))
			return false;
	return true;
}

bool	ScalarConverter::isFloatLiteral(const std::string &s)
{
	if (s.empty() || s[s.length() - 1] != 'f')
		return false;
	std::string	sub = s.substr(0, s.length() - 1);
	size_t		i = 0;
	bool		dot = false;

	if (sub.empty())
		return false;
	if (sub[0] == '-' || sub[0] == '+')
		i++;
	if (i == sub.length())
		return false;
	for (; i < sub.length(); i++)
	{
		if (sub[i] == '.' && !dot)
			dot = true;
		else if (!std::isdigit(sub[i]))
			return false;
	}
	return dot;
}

bool	ScalarConverter::isDoubleLiteral(const std::string &s)
{
	size_t	i = 0;
	bool	dot = false;

	if (s.empty())
		return false;
	if (s[0] == '-' || s[0] == '+')
		i++;
	if (i == s.length())
		return false;
	for (; i < s.length(); i++)
	{
		if (s[i] == '.' && !dot)
			dot = true;
		else if (!std::isdigit(s[i]))
			return false;
	}
	return dot;
}

static bool	hasDecimalOrExp(float f)
{
	std::ostringstream	oss;
	oss << f;
	const std::string	s = oss.str();
	return (s.find('.') != std::string::npos
		|| s.find('e') != std::string::npos
		|| s.find('E') != std::string::npos);
}

static bool	hasDecimalOrExpD(double d)
{
	std::ostringstream	oss;
	oss << d;
	const std::string	s = oss.str();
	return (s.find('.') != std::string::npos
		|| s.find('e') != std::string::npos
		|| s.find('E') != std::string::npos);
}

void	ScalarConverter::printFromChar(char c)
{
	std::cout << "char: '" << c << "'" << std::endl;
	std::cout << "int: " << static_cast<int>(c) << std::endl;
	std::cout << "float: " << static_cast<float>(c) << ".0f" << std::endl;
	std::cout << "double: " << static_cast<double>(c) << ".0" << std::endl;
}

void	ScalarConverter::printFromInt(int i)
{
	if (i < 32 || i > 126)
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: '" << static_cast<char>(i) << "'" << std::endl;
	std::cout << "int: " << i << std::endl;

	float	f = static_cast<float>(i);
	if (!hasDecimalOrExp(f))
		std::cout << "float: " << f << ".0f" << std::endl;
	else
		std::cout << "float: " << f << "f" << std::endl;

	double	d = static_cast<double>(i);
	if (!hasDecimalOrExpD(d))
		std::cout << "double: " << d << ".0" << std::endl;
	else
		std::cout << "double: " << d << std::endl;
}

void	ScalarConverter::printFromFloat(float f)
{
	if (std::isnan(f) || std::isinf(f))
		std::cout << "char: impossible" << std::endl;
	else if (static_cast<int>(f) < 32 || static_cast<int>(f) > 126)
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: '" << static_cast<char>(f) << "'" << std::endl;

	if (std::isnan(f) || std::isinf(f)
		|| f > static_cast<float>(INT_MAX) || f < static_cast<float>(INT_MIN))
		std::cout << "int: impossible" << std::endl;
	else
		std::cout << "int: " << static_cast<int>(f) << std::endl;

	if (!hasDecimalOrExp(f))
		std::cout << "float: " << f << ".0f" << std::endl;
	else
		std::cout << "float: " << f << "f" << std::endl;

	double	d = static_cast<double>(f);
	if (!hasDecimalOrExpD(d))
		std::cout << "double: " << d << ".0" << std::endl;
	else
		std::cout << "double: " << d << std::endl;
}

void	ScalarConverter::printFromDouble(double d)
{
	if (std::isnan(d) || std::isinf(d))
		std::cout << "char: impossible" << std::endl;
	else if (static_cast<int>(d) < 32 || static_cast<int>(d) > 126)
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: '" << static_cast<char>(d) << "'" << std::endl;

	if (std::isnan(d) || std::isinf(d)
		|| d > static_cast<double>(INT_MAX) || d < static_cast<double>(INT_MIN))
		std::cout << "int: impossible" << std::endl;
	else
		std::cout << "int: " << static_cast<int>(d) << std::endl;

	float	f = static_cast<float>(d);
	if (!hasDecimalOrExp(f))
		std::cout << "float: " << f << ".0f" << std::endl;
	else
		std::cout << "float: " << f << "f" << std::endl;

	if (!hasDecimalOrExpD(d))
		std::cout << "double: " << d << ".0" << std::endl;
	else
		std::cout << "double: " << d << std::endl;
}

void	ScalarConverter::printPseudo(const std::string &s)
{
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	if (s == "-inff" || s == "-inf")
	{
		std::cout << "float: -inff" << std::endl;
		std::cout << "double: -inf" << std::endl;
	}
	else if (s == "+inff" || s == "+inf")
	{
		std::cout << "float: +inff" << std::endl;
		std::cout << "double: +inf" << std::endl;
	}
	else
	{
		std::cout << "float: nanf" << std::endl;
		std::cout << "double: nan" << std::endl;
	}
}

void	ScalarConverter::convert(const std::string &literal)
{
	if (isPseudoLiteral(literal))
	{
		printPseudo(literal);
		return ;
	}
	if (isCharLiteral(literal))
	{
		printFromChar(literal[1]);
		return ;
	}
	if (isIntLiteral(literal))
	{
		std::istringstream	iss(literal);
		long long			l;
		iss >> l;
		if (iss.fail() || l > INT_MAX || l < INT_MIN)
		{
			std::cout << "char: impossible" << std::endl;
			std::cout << "int: impossible" << std::endl;
			std::cout << "float: impossible" << std::endl;
			std::cout << "double: impossible" << std::endl;
			return ;
		}
		printFromInt(static_cast<int>(l));
		return ;
	}
	if (isFloatLiteral(literal))
	{
		std::istringstream	iss(literal.substr(0, literal.length() - 1));
		float				f;
		iss >> f;
		printFromFloat(f);
		return ;
	}
	if (isDoubleLiteral(literal))
	{
		std::istringstream	iss(literal);
		double				d;
		iss >> d;
		printFromDouble(d);
		return ;
	}
	std::cout << "Error: unrecognized literal type" << std::endl;
}
