/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 19:11:16 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/04 19:21:17 by tsomchan         ###   ########.fr       */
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
	shrubbycrat.executeForm(shrubby_form);
	shrubbycrat.signForm(shrubby_form);
	std::cout << shrubby_form;
	shrubbycrat.executeForm(shrubby_form);
	std::cout << std::endl;
	
	Bureaucrat witheredcrat("Witheredcrat of the bureaucracy", 150);
	ShrubberyCreationForm withered_form("Withered");
	check_bureaucrat(witheredcrat);
	std::cout << withered_form;
	witheredcrat.signForm(withered_form);
	std::cout << withered_form;
	std::cout << std::endl;

	test_header("RobotomyRequestForm");
	Bureaucrat robocrat("Robocrat of the bureaucracy", 45);
	RobotomyRequestForm robo_form("beep boop I defined as a robo form");
	check_bureaucrat(robocrat);
	std::cout << robo_form;
	robocrat.executeForm(robo_form);
	robocrat.signForm(robo_form);
	std::cout << robo_form;
	std::cout << PUR "Testing " YLW "50\% chance " GRN "success rate." " ==== == =" << std::endl;
	robocrat.executeForm(robo_form);
	robocrat.executeForm(robo_form);
	robocrat.executeForm(robo_form);
	std::cout << std::endl;
	
	Bureaucrat scrapcrat("Scrapcrat of the bureaucracy", 50);
	RobotomyRequestForm scrap_form("bzt bzzt bzt");
	check_bureaucrat(scrapcrat);
	std::cout << scrap_form;
	scrapcrat.signForm(scrap_form);
	scrapcrat.executeForm(scrap_form);
	std::cout << std::endl;

	test_header("PresidentialPardonForm");
	Bureaucrat presidentcrat("Presidentcrat of the bureaucracy", 1);
	PresidentialPardonForm president_form("I am the president");
	check_bureaucrat(presidentcrat);
	std::cout << president_form;
	presidentcrat.executeForm(president_form);
	presidentcrat.signForm(president_form);
	std::cout << president_form;
	presidentcrat.executeForm(president_form);
	std::cout << std::endl;
	
	Bureaucrat monkeycrat("Monkeycrat of the bureaucracy", 10);
	PresidentialPardonForm monkey_form("I am a monkey");
	check_bureaucrat(monkeycrat);
	std::cout << monkey_form;
	monkeycrat.signForm(monkey_form);
	monkeycrat.executeForm(monkey_form);
	
	return (0);
}
