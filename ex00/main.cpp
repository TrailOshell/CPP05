/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 19:11:16 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/04 18:01:53 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

const Bureaucrat check_bureaucrat(std::string name, int grade)
{
	std::cout << BLU << "Bureaucrat: " << CYN << "name = " << YLW << name << CYN << ", grade = " << YLW << grade << NCL << std::endl;
	try
	{
		Bureaucrat b(name, grade);
		std::cout << b;
		return (b);
	}
	catch(const std::exception &e)
	{
		std::cerr << YLW << "Exception caught: " << e.what() << std::endl;
		return Bureaucrat(name, 150);
	}
}

void	increment_test(std::string name, int grade)
{
	Bureaucrat b = check_bureaucrat(name, grade);
	try
	{
		std::cout << CYN << "Proceeding to " << GRN << "increment" << CYN << " the grade." NCL << std::endl;
		b.incrementGrade();
		std::cout << b;
	}
	catch(const std::exception &e) {
		std::cerr << YLW << "Exception caught: " << e.what() << std::endl;
	}
}

void	decrement_test(std::string name, int grade)
{
	Bureaucrat b = check_bureaucrat(name, grade);
	try
	{
		std::cout << CYN << "Proceeding to " << YLW << "decrement" << CYN << " the grade." NCL << std::endl;
		b.decrementGrade();
		std::cout << b;
	}
	catch(const std::exception &e) {
		std::cerr << YLW << "Exception caught: " << e.what() << std::endl;
	}
}

void	test_header(std::string text)
{
	std::cout << GRN << "=== " << CYN << text  << GRN "\t==================================================== == = =" << NCL << std::endl;
}

int main(void)
{
	std::cout << PUR "=== " GRN"CPP05 " CYN"ex00" PUR " ====== ==== === = = =" NCL << std::endl;

	test_header("test");

	check_bureaucrat("a", -1);
	std::cout << std::endl;
	check_bureaucrat("b", 151);
	std::cout << std::endl;
	check_bureaucrat("c", 42);
	std::cout << std::endl;

	test_header("increment_test");

	increment_test("d", 2);
	std::cout << std::endl;
	increment_test("e", 1);
	std::cout << std::endl;
	
	test_header("decrement_test");

	decrement_test("f", 149);
	std::cout << std::endl;
	decrement_test("g", 150);
	std::cout << std::endl;

	return (0);
}