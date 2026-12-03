/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:03:30 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/03 15:11:36 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

// Constructors
Intern::Intern() { }

Intern::Intern(const Intern &other)
{
	(void) other;
}

Intern &Intern::operator=(const Intern &other)
{
	(void) other;
	return (*this);
}

Intern::~Intern() { }

// Member functions
AForm *Intern::makeForm(const std::string form_name, const std::string form_target)
{
	int i = 0;
	std::string available_forms[] = {"ShrubberyCreationForm", "RobotomyRequestForm", "PresidentialPardonForm"};

	while (i < 3 && form_name != available_forms[i])
		i++;
	
	switch (i)
	{
	case 0:
		std::cout << CYN "Intern " GRN "creates " << YLW << form_name << std::endl;
		return (new ShrubberyCreationForm(form_target));
	case 1:
		std::cout << CYN "Intern " GRN "creates " << YLW << form_name << std::endl;
		return (new RobotomyRequestForm(form_name));
	case 2:
		std::cout << CYN "Intern " GRN "creates " << YLW << form_name << std::endl;
		return (new PresidentialPardonForm (form_target));
	default:
		std::cout << YLW "Form " RED "does not exist" NCL << std::endl;
		return NULL;
	}
}