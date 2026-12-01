/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 18:22:45 by tsomchan          #+#    #+#             */
/*   Updated: 2026/10/14 17:53:08 by tsomchan         ###   ########.fr       */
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
		std::cout << YLW << _name << CYN " couldn't sign " << YLW << form.getName() << CYN " because " << RED << e.what() << NCL << std::endl;
		return;
	}
	std::cout << YLW << _name << CYN " signed " << YLW << form.getName() << NCL << std::endl;
}

void Bureaucrat::executeForm(const AForm &form)
{
	try
	{
		form.execute(*this);
		std::cout << _name << " executed " << form.getName() << std::endl;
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