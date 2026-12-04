/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 19:11:16 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/04 18:32:10 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

const AForm &checkForm(AForm *a, std::string test)
{
	if (a != NULL)
		std::cout << GRN "Created form: " << CYN << a->getName() << NCL << std::endl;
	else if (a == NULL)
		std::cout << RED "Invalid form: " << CYN << test << NCL << std::endl;
	return (*a);
}

void	test_header(std::string text)
{
	std::cout << GRN << "=== " << CYN << text  << GRN "\t==================================================== == = =" << NCL << std::endl;
}

int main(void)
{
	std::cout << PUR "=== " GRN"CPP05 " CYN"ex03" PUR "\t====== ==== === = = =" NCL << std::endl;

	test_header("Intern PresidentialPardonForm");
	Intern Law_Intern;
	AForm *pred_intern;
	pred_intern = Law_Intern.makeForm("UnapprovedForm", "Suspicious Source");
	checkForm(pred_intern, "UnapprovedForm");
	pred_intern = Law_Intern.makeForm("PresidentialPardonForm", "HR Department");
	checkForm(pred_intern, "PresidentialPardonForm");
	delete pred_intern;
	std::cout << std::endl;
	
	test_header("Intern RobotomyRequestForm");
	Intern Tech_Intern;
	AForm *robo_intern;
	robo_intern = Tech_Intern.makeForm("UndefinedForm", "Suspicious Source");
	checkForm(robo_intern, "UndefinedForm");
	robo_intern = Tech_Intern.makeForm("RobotomyRequestForm", "HR Department");
	checkForm(robo_intern, "RobotomyRequestForm");
	delete robo_intern;
	std::cout << std::endl;

	test_header("Intern RobotomyRequestForm");
	Intern Bota_Intern;
	AForm *shrub_intern;
	shrub_intern = Bota_Intern.makeForm("TatteredForm", "Suspicious Source");
	checkForm(shrub_intern, "TatteredForm");
	shrub_intern = Bota_Intern.makeForm("ShrubberyCreationForm", "HR Department");
	checkForm(shrub_intern, "ShrubberyCreationForm");
	delete shrub_intern;
	std::cout << std::endl;

	return (0);
}
