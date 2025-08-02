/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 16:03:06 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/05 19:45:19 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal()
{
	this->type = "Cat";
	std::cout << "Cat default constructor called" << std::endl;
	this->ptr = new Brain();
}

Cat::Cat(const Cat &copy) : Animal(copy)
{
	std::cout << "Cat copy constructor called" << std::endl;
	this->ptr = new Brain(*copy.ptr);
	this->type = copy.type;
}

Cat& Cat::operator=(const Cat &copy)
{
	std::cout << "Cat assignment operator called" << std::endl;
	if(this != &copy)
	{
		this->type = copy.type;
		Brain *temp = new Brain(*copy.ptr);
		delete this->ptr;
		this->ptr = temp;
	}
	return *this;
}

Cat::~Cat()
{
	delete ptr;	
	std::cout << "Cat destructor called" << std::endl;
}
	
void Cat::makeSound() const
{
	std::cout << "Meowwww" << std::endl;
}

void Cat::setIdea(int nIdeas, std::string idea)
{
	if (nIdeas >= 0 && nIdeas <= 99)
	{
		this->ptr->ideas[nIdeas] = idea;
	}
	else
		std::cout << "Cat can only have 0 - 99 ideas" << std::endl;
}

std::string Cat::getIdea(int idea) const
{
	if (idea >= 0 && idea <= 99)
	{
		return this->ptr->ideas[idea];
	}
	else
		return "Cat can only have 0 - 99 ideas";
}