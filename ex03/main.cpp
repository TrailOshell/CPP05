/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 19:11:16 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/03 17:10:02 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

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

const Bureaucrat check_bureaucrat(Bureaucrat b)
{
	return check_bureaucrat(b.getName(), b.getGrade());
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

void	increment_test(Bureaucrat b)
{
	increment_test(b.getName(), b.getGrade());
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

void	decrement_test(Bureaucrat b)
{
	decrement_test(b.getName(), b.getGrade());
}

void	test_header(std::string text)
{
	std::cout << GRN << "=== " << CYN << text  << GRN "\t==================================================== == = =" << NCL << std::endl;
}

void previous_ex_tests()
{
	test_header("Test too high and too low creation");
	check_bureaucrat("Bernd", 1500);
	check_bureaucrat("Olaf", -10);
	std::cout << std::endl;

	test_header("Test increasing");
	Bureaucrat bob("Bob", 2);
	increment_test(bob);
	increment_test(bob);
	std::cout << std::endl;

	test_header("Test decreasing");
	Bureaucrat tim("Tim", 149);
	decrement_test(tim);
	decrement_test(tim);
	std::cout << std::endl;

	test_header("Test ex02 ShrubberyCreationForm");
	Bureaucrat Mr_Shrubby("Mr_Shrubby", 130);
	ShrubberyCreationForm Shrubby_form("Hello");
	std::cout << std::endl;
	std::cout << Shrubby_form;
	Mr_Shrubby.signForm(Shrubby_form);
	std::cout << Shrubby_form;
	Mr_Shrubby.executeForm(Shrubby_form);
	std::cout << std::endl;

	test_header("Test ex02 RobotomyRequestForm");
	RobotomyRequestForm Robo_form("I am a robo form");
	Bureaucrat Mr_Robo("Mr_Robo", 45);

	Mr_Robo.executeForm(Robo_form);
	Mr_Robo.signForm(Robo_form);
	Mr_Robo.executeForm(Robo_form);
	Mr_Robo.executeForm(Robo_form);
	Mr_Robo.executeForm(Robo_form);
	std::cout << std::endl;

	test_header("Test ex02 PresidentialPardonForm");
	PresidentialPardonForm President_form("I am a robo form");
	Bureaucrat Mr_President("Mr_President", 5);

	Mr_Robo.executeForm(President_form);
	Mr_Robo.signForm(President_form);

	Mr_President.executeForm(President_form);
	Mr_President.signForm(President_form);
	Mr_President.executeForm(President_form);
	std::cout << std::endl;
}

//const AForm &testForm(AForm *a, Intern intern, std::string name, std::string target)
const AForm &testForm(AForm *a, std::string test)
{
	if (a != NULL)
		std::cout << GRN "Created form: " << CYN << a->getName() << std::endl;
	else if (a == NULL)
		std::cout << RED "Invalid form: " << CYN << test << std::endl;
	return (*a);
}

int main(void)
{
	std::cout << PUR "=== " GRN"CPP05 " CYN"ex03" PUR "\t====== ==== === = = =" NCL << std::endl;

	if (DEBUG_MODE != 0)
		previous_ex_tests();

	test_header("Test ex03 Intern PresidentialPardonForm");
	Intern Law_Intern;
	AForm *pred_intern = NULL;
	
	pred_intern = Law_Intern.makeForm("UnapprovedForm", "Suspicious Source");
	testForm(pred_intern, "UnapprovedForm");

	pred_intern = Law_Intern.makeForm("PresidentialPardonForm", "HR Department");
	testForm(pred_intern, "PresidentialPardonForm");

	delete pred_intern;
	std::cout << std::endl;
	
	test_header("Test ex03 Intern RobotomyRequestForm");

	Intern Tech_Intern;
	AForm *robo_intern;

	robo_intern = Tech_Intern.makeForm("UndefinedForm", "Suspicious Source");
	testForm(robo_intern, "UndefinedForm");
	robo_intern = Tech_Intern.makeForm("RobotomyRequestForm", "HR Department");
	testForm(robo_intern, "RobotomyRequestForm");

	delete robo_intern;
	std::cout << std::endl;

	test_header("Test ex03 Intern RobotomyRequestForm");

	Intern Bota_Intern;
	AForm *shrub_intern;

	shrub_intern = Bota_Intern.makeForm("TatteredForm", "Suspicious Source");
	testForm(shrub_intern, "TatteredForm");
	shrub_intern = Bota_Intern.makeForm("ShrubberyCreationForm", "HR Department");
	testForm(shrub_intern, "ShrubberyCreationForm");

	delete shrub_intern;
	std::cout << std::endl;

	return (0);
}
