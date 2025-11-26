/* ************************************************************************** */
/*                                                                            */
/*                                                            ::::::::        */
/*   ScalarConverter.cpp                                     :+:    :+:       */
/*                                                          +:+               */
/*   By: mde-beer <mde-beer@student.codam.nl>              +#+                */
/*                                                        +#+                 */
/*   Created: 2025/11/25 18:20:11 by mde-beer            #+#    #+#           */
/*   Updated: 2025/11/25 20:33:08 by mde-beer            ########   odam.nl   */
/*                                                                            */
/*   —————No norm compliance?——————                                           */
/*   ⠀⣞⢽⢪⢣⢣⢣⢫⡺⡵⣝⡮⣗⢷⢽⢽⢽⣮⡷⡽⣜⣜⢮⢺⣜⢷⢽⢝⡽⣝                                           */
/*   ⠸⡸⠜⠕⠕⠁⢁⢇⢏⢽⢺⣪⡳⡝⣎⣏⢯⢞⡿⣟⣷⣳⢯⡷⣽⢽⢯⣳⣫⠇                                           */
/*   ⠀⠀⢀⢀⢄⢬⢪⡪⡎⣆⡈⠚⠜⠕⠇⠗⠝⢕⢯⢫⣞⣯⣿⣻⡽⣏⢗⣗⠏⠀                                           */
/*   ⠀⠪⡪⡪⣪⢪⢺⢸⢢⢓⢆⢤⢀⠀⠀⠀⠀⠈⢊⢞⡾⣿⡯⣏⢮⠷⠁⠀⠀⠀                                           */
/*   ⠀⠀⠀⠈⠊⠆⡃⠕⢕⢇⢇⢇⢇⢇⢏⢎⢎⢆⢄⠀⢑⣽⣿⢝⠲⠉⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⠀⠀⡿⠂⠠⠀⡇⢇⠕⢈⣀⠀⠁⠡⠣⡣⡫⣂⣿⠯⢪⠰⠂⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⠀⡦⡙⡂⢀⢤⢣⠣⡈⣾⡃⠠⠄⠀⡄⢱⣌⣶⢏⢊⠂⠀⠀⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⠀⢝⡲⣜⡮⡏⢎⢌⢂⠙⠢⠐⢀⢘⢵⣽⣿⡿⠁⠁⠀⠀⠀⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⠀⠨⣺⡺⡕⡕⡱⡑⡆⡕⡅⡕⡜⡼⢽⡻⠏⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⠀⣼⣳⣫⣾⣵⣗⡵⡱⡡⢣⢑⢕⢜⢕⡝⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⣴⣿⣾⣿⣿⣿⡿⡽⡑⢌⠪⡢⡣⣣⡟⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⡟⡾⣿⢿⢿⢵⣽⣾⣼⣘⢸⢸⣞⡟⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⠀⠁⠇⠡⠩⡫⢿⣝⡻⡮⣒⢽⠋⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                                           */
/*   ——————————————————————————————                                           */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iostream>
#include <limits>

static void	print_char(char c) {
	int		i = static_cast<int>(c);
	float	f = static_cast<float>(c);
	double	d = static_cast<double>(c);

	if (std::isprint(c))
		std::cout << "char:	" << c << std::endl;
	else
		std::cout << "char:	nonprintable" << std::endl;
	std::cout << "int:	" << i << std::endl;
	std::cout << "float:	" << f << std::endl;
	std::cout << "double:	" << d << std::endl;
}

static void print_int(int i) {
	char	c = static_cast<char>(i);
	float	f = static_cast<float>(i);
	double	d = static_cast<double>(i);

	if (i > std::numeric_limits<char>::max()
		|| i < std::numeric_limits<char>::min())
		std::cout << "char: does not fit" << std::endl;
	else if (std::isprint(c))
		std::cout << "char:	" << c << std::endl;
	else
		std::cout << "char:	nonprintable" << std::endl;
	std::cout << "int:	" << i << std::endl;
	std::cout << "float:	" << f << std::endl;
	std::cout << "double:	" << d << std::endl;
}

static void	print_float(float f) {
	char	c = static_cast<char>(f);
	int		i = static_cast<int>(f);
	double	d = static_cast<double>(f);

	if (f > std::numeric_limits<char>::max()
		|| f < std::numeric_limits<char>::min())
		std::cout << "char: does not fit" << std::endl;
	else if (std::isprint(c))
		std::cout << "char:	" << c << std::endl;
	else
		std::cout << "char:	nonprintable" << std::endl;
	if (f > static_cast<float>(std::numeric_limits<int>::max())
		|| f < static_cast<float>(std::numeric_limits<int>::min()))
		std::cout << "int:	does not fit" << std::endl;
	else
		std::cout << "int:	" << i << std::endl;
	std::cout << "float:	" << f << std::endl;
	std::cout << "double:	" << d << std::endl;
}

static void	print_double(double d) {
	char	c = static_cast<char>(d);
	int		i = static_cast<int>(d);
	float	f = static_cast<float>(d);

	if (d > std::numeric_limits<char>::max()
		|| d < std::numeric_limits<char>::min())
		std::cout << "char: does not fit" << std::endl;
	else if (std::isprint(c))
		std::cout << "char:	" << c << std::endl;
	else
		std::cout << "char:	nonprintable" << std::endl;
	if (d > std::numeric_limits<int>::max()
		|| d < std::numeric_limits<int>::min())
		std::cout << "int:	does not fit" << std::endl;
	else
		std::cout << "int:	" << i << std::endl;
	if (d > std::numeric_limits<float>::max()
		|| d < std::numeric_limits<float>::min())
		std::cout << "float:	does not fit" << std::endl;
	else
		std::cout << "float:	" << f << std::endl;
	std::cout << "double:	" << d << std::endl;
}

static void print_float_special(const std::string& f)
{
	std::cout << "char:	impossible" << std::endl;
	std::cout << "int:	impossible" << std::endl;
	std::cout << "float:	" << f << std::endl;
	std::cout << "double:	" << f.substr(0, f.length() - 1) << std::endl;
}

static void print_double_special(const std::string& d)
{
	std::cout << "char:	impossible" << std::endl;
	std::cout << "int:	impossible" << std::endl;
	std::cout << "float:	" << d << "f" << std::endl;
	std::cout << "double:	" << d << std::endl;
}

void	ScalarConverter::convert(const std::string &input) {
	if (input.empty())
		return ;
	if (input.length() == 3 && input[0] == '\'' && input[2] == '\'') {
		print_char(input[1]);
		return ;
	}
	std::string temp = (++input.begin()).base();
	if ((input[0] == '-' && temp.find_first_not_of("0123456789") == std::string::npos)
		|| input.find_first_not_of("0123456789") == std::string::npos) {
		print_int(std::stoi(input));
	}
	else if (input.find('.') != std::string::npos
		&& input.back() == 'f' && input.find('.') == input.rfind('.')
		&& input.find('f') == input.rfind('f')
		&& ((input[0] == '-' && temp.find_first_not_of("0123456789f") == std::string::npos)
			|| input.find_first_not_of("0123456789f"))) {
		print_float(std::stof(input));
	}
	else if (input.find('.') != std::string::npos
		&& input.find('.') == input.rfind('.')
		&& ((input[0] == '-' && temp.find_first_not_of("0123456789") == std::string::npos)
			|| input.find_first_not_of("0123456789"))) {
		print_double(std::stod(input));
	}
	else if (input == "inff" || input == "-inff" || input == "nanf")
		print_float_special(input);
	else if (input == "inf" || input == "-inf" || input == "nan")
		print_double_special(input);
	else
		throw std::invalid_argument("Argument not representable as any scalar type");
}
