/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 16:59:45 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/04 20:07:05 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form() :
	_name("Default"),
	_isSigned(false),
	_sign(150),
	_exec(150)
{ }

Form::Form(const std::string name, const int sign, const int exec) :
	_name(name),
	_isSigned(false),
	_sign(sign),
	_exec(exec)
{ }

Form::Form(const Form &other) :
	_name(other._name),
	_isSigned(other._isSigned),
	_sign(other._sign),
	_exec(other._exec)
{ }

Form &Form::operator=(const Form &other)
{
	_isSigned = other._isSigned;
	return (*this);
}

Form::~Form() { }

void Form::beSigned(const Bureaucrat &bureau)
{
	if (bureau.getGrade() <= _sign)
		_isSigned = true;
	else
		throw GradeTooLowException();
}

std::string	Form::getName()			const { return (_name); }
bool		Form::getIsSigned()		const { return (_isSigned); }
int			Form::getGradeSign()	const { return (_sign); }
int			Form::getGradeExecute()	const { return (_exec); }

const char *Form::GradeTooHighException::what() const throw()
{
	return (RED "Grade too high!" NCL);
}

const char *Form::GradeTooLowException::what() const throw()
{
	return (RED "Grade too low!" NCL);
}

std::ostream &operator<<(std::ostream &os,  Form const &form)
{
	os << PUR "Form Name: " << YLW << form.getName() << CYN " isSigned = " << YLW << form.getIsSigned() << CYN " SignGrade = " << YLW << form.getGradeSign() << CYN " ExecuteGrade = " << YLW << form.getGradeExecute() << NCL << std::endl;
	return (os);
}