/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 19:11:16 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/04 18:14:58 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

const Bureaucrat check_bureaucrat(std::string name, int grade)
{
	std::cout << BLU << "Bureaucrat: " << CYN << "name = " << YLW << name << CYN << ", grade = " << YLW << grade << NCL << std::endl;
	Bureaucrat b(name, grade);
	return (b);
}

const Bureaucrat check_bureaucrat(Bureaucrat b)
{
	return check_bureaucrat(b.getName(), b.getGrade());
}

void	test_header(std::string text)
{
	std::cout << GRN << "=== " << CYN << text  << GRN "\t==================================================== == = =" << NCL << std::endl;
}

int main(void)
{
	std::cout << PUR "=== " GRN"CPP05 " CYN"ex02" PUR "\t====== ==== === = = =" NCL << std::endl;

	srand(time(NULL));

	test_header("ShrubberyCreationForm");
	Bureaucrat shrubbycrat("Shrubbycrat of the bureaucracy", 130);
	ShrubberyCreationForm shrubby_form("Terra");

	check_bureaucrat(shrubbycrat);
	std::cout << shrubby_form;
	std::cout << std::endl;
	shrubbycrat.executeForm(shrubby_form);
	std::cout << std::endl;
	shrubbycrat.signForm(shrubby_form);
	std::cout << shrubby_form;
	std::cout << std::endl;
	shrubbycrat.executeForm(shrubby_form);
	std::cout << std::endl;

	test_header("RobotomyRequestForm");
	Bureaucrat robocrat("Robocrat of the bureaucracy", 45);
	RobotomyRequestForm robo_form("beep boop I defined as a robo form");

	check_bureaucrat(robocrat);
	std::cout << robo_form;
	std::cout << std::endl;
	robocrat.executeForm(robo_form);
	std::cout << std::endl;
	robocrat.signForm(robo_form);
	std::cout << robo_form;
	std::cout << std::endl;
	std::cout << PUR "Testing " YLW "50\% chance " GRN "success rate." << std::endl;
	robocrat.executeForm(robo_form);
	robocrat.executeForm(robo_form);
	robocrat.executeForm(robo_form);
	std::cout << std::endl;

	test_header("PresidentialPardonForm");
	Bureaucrat presidentcrat("Presidentcrat of the bureaucracy", 5);
	PresidentialPardonForm president_form("I am the president");

	check_bureaucrat(presidentcrat);
	std::cout << president_form;
	std::cout << std::endl;
	presidentcrat.executeForm(president_form);
	std::cout << std::endl;
	presidentcrat.signForm(president_form);
	std::cout << president_form;
	std::cout << std::endl;
	presidentcrat.executeForm(president_form);
	std::cout << std::endl;
	
	return (0);
}
