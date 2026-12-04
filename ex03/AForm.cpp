/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 16:59:45 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/04 20:06:04 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm() :
	_name("Default"),
	_isSigned(false),
	_sign(150),
	_exec(150)
{ }

AForm::AForm(const std::string name, const int sign, const int exec) :
	_name(name),
	_isSigned(false),
	_sign(sign),
	_exec(exec)
{ }

AForm::AForm(const AForm &other) :
	_name(other._name),
	_isSigned(other._isSigned),
	_sign(other._sign),
	_exec(other._exec)
{ }

AForm &AForm::operator=(const AForm &other)
{
	_isSigned = other._isSigned;
	return (*this);
}

AForm::~AForm() { }

void AForm::beSigned(const Bureaucrat &bureau)
{
	if (bureau.getGrade() <= _sign)
		_isSigned = true;
	else
		throw GradeTooLowException();
}

std::string	AForm::getName()			const { return (_name); }
bool		AForm::getIsSigned()		const { return (_isSigned); }
int			AForm::getGradeSign()		const { return (_sign); }
int			AForm::getGradeExecute()	const { return (_exec); }

void AForm::setIsSigned(bool isSigned)
{
	_isSigned = isSigned;
}

void AForm::execute(const Bureaucrat &executor) const
{
	if (_isSigned == false)
	{
		std::cout << YLW << executor.getName() << RED " can't be executed " PUR "because ";
		throw IsNotSignedException();
	}
	else if (_exec < executor.getGrade())
	{
		std::cout << YLW << executor.getName() << RED " can't be executed " PUR "because ";
		throw GradeTooLowException();
	}
	performAction();
}

const char *AForm::GradeTooHighException::what() const throw()
{
	return (RED "Grade too high!" NCL);
}

const char *AForm::GradeTooLowException::what() const throw()
{
	return (RED "Grade too low!" NCL);
}

const char *AForm::IsNotSignedException::what() const throw()
{
	return (RED "it isn't signed!" NCL);
}

std::ostream &operator<<(std::ostream &os,  AForm const &form)
{
	os << PUR "AForm Name: " << YLW << form.getName() << CYN " isSigned = " << YLW << form.getIsSigned() << CYN " SignGrade = " << YLW << form.getGradeSign() << CYN " ExecuteGrade = " << YLW << form.getGradeExecute() << NCL << std::endl;
	return (os);
}