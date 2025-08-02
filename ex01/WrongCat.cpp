/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongWrongWrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 19:13:13 by ojacobs           #+#    #+#             */
/*   Updated: 2025/02/25 19:13:28 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
	// this->ptr = new Brain();
	this->type = "WrongCat";
	std::cout << "WrongCat default constructor called" << std::endl;
}

WrongCat::WrongCat(const WrongCat &copy) : WrongAnimal(copy)
{
	*this = copy;
}

WrongCat& WrongCat::operator=(const WrongCat &src)
{
	std::cout << "WrongCat assignment operator called" << std::endl;
	if(this == &src)
	{
		std::cout << "same same" << std::endl;
		return *this;
	}
	//shallow copy
	this->ptr = src.ptr;
	return *this;
}

WrongCat::~WrongCat()
{
	// delete this->ptr;
	std::cout << "WrongCat destructor called" << std::endl;
}
	
void WrongCat::makeSound() const
{
	std::cout << "Wrong Meowwww" << std::endl;
}

void WrongCat::setIdea(int nIdeas, std::string idea)
{
	if (nIdeas >= 0 && nIdeas <= 99)
	{
		this->ptr->ideas[nIdeas] = idea;
	}
	else
		std::cout << "WrongCat can only have 0 - 99 ideas" << std::endl;
}

std::string WrongCat::getIdea(int idea) const
{
	if (idea >= 0 && idea <= 99)
	{
		return this->ptr->ideas[idea];
	}
	else
		return "WrongCat can only have 0 - 99 ideas";
}