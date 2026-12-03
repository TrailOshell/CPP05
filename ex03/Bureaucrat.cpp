/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 18:22:45 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/03 16:26:26 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat():
	_name("default"),
	_grade(150)
{ }

Bureaucrat::Bureaucrat(const std::string name, int grade):
	_name(name)
{
	if (grade < 1)
		throw GradeTooHighException();
	else if (grade > 150)
		throw GradeTooLowException();
	else
		_grade = grade;
}

Bureaucrat::Bureaucrat(const Bureaucrat &other):
	_name(other._name),
	_grade(other._grade)
{ }

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
	if (this != &other)
		_grade = other._grade;
	return (*this);
}


Bureaucrat::~Bureaucrat() { }

std::string	Bureaucrat::getName()	const { return (_name); }
int			Bureaucrat::getGrade()	const { return (_grade); }

void		Bureaucrat::incrementGrade()
{
	if (_grade == 1)
		throw GradeTooHighException();
	_grade--;
}

void		Bureaucrat::decrementGrade()
{
	if (_grade == 150)
		throw GradeTooLowException();
	_grade++;
}

void		Bureaucrat::signForm(AForm &form)
{
	try
	{
		form.beSigned(*this);
	}
	catch (const std::exception& e)
	{
		std::cout << YLW << _name << CYN " couldn't sign " << YLW << form.getName() << PUR " because " << RED << e.what() << NCL << std::endl;
		return;
	}
	std::cout << YLW << _name << CYN " signed " << YLW << form.getName() << NCL << std::endl;
}

void Bureaucrat::executeForm(const AForm &form)
{
	try
	{
		form.execute(*this);
		std::cout << YLW << _name << CYN " executed " << YLW << form.getName() << NCL << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}	
}

std::ostream &operator<<(std::ostream &os, Bureaucrat const &other)
{
	os << YLW << other.getName() << CYN ", bureaucrat grade " << YLW << other.getGrade() << NCL << std::endl;
	return (os);
}

// Exceptions
const char *Bureaucrat::GradeTooHighException::what() const throw()
{
	return (RED "Grade too high!" NCL);
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
	return (RED "Grade too low!" NCL);
}

std::string twoColors(std::string text, std::string c1, std::string c2)
{
	std::string str = "";

	if (c1 == "")
		c1 = CYN;
	if (c2 == "")
		c2 = CYN;

	for (unsigned long i = 0; i <= text.length(); i++)
	{
		if (i % 2 == 0)
			str += c1;
		else
			str += c2;
		str += text[i];
		str += NCL;
	}

	return (str);
}

std::string threeColors(std::string text, std::string c1, std::string c2, std::string c3)
{
	std::string str = "";

	if (c1 == "")
		c1 = CYN;
	if (c2 == "")
		c2 = CYN;
	if (c3 == "")
		c3 = CYN;

	for (unsigned long i = 0; i <= text.length(); i++)
	{
		if (i % 3 == 0)
			str += c1;
		else if (i % 3 == 1)
			str += c2;
		else
			str += c3;
		str += text[i];
		str += NCL;
	}

	return (str);
}