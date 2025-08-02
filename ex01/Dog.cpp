/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 16:15:52 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/05 19:44:06 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal()
{
	std::cout << "Dog default constructor called" << std::endl;
	this->type = "Dog";
	this->ptr = new Brain();
}

Dog::Dog(const Dog &copy) : Animal(copy)
{
	std::cout << "Dog copy constructor called" << std::endl;
	this->type = copy.type;
	this->ptr = new Brain(*copy.ptr);
}

Dog& Dog::operator=(const Dog &copy)
{
	std::cout << "Dog assignment operator called" << std::endl;
	if(this != &copy)
	{
		this->type = copy.type;
		Brain *temp = new Brain(*copy.ptr);
		delete this->ptr;
		this->ptr = temp;
	}
	return *this;
}

Dog::~Dog()
{
	delete ptr;
	std::cout << "Dog destructor called" << std::endl;	
}
	
void Dog::makeSound() const
{
	std::cout << "Barkkkk" << std::endl;
}

void Dog::setIdea(int nIdeas, std::string idea)
{
	if (nIdeas >= 0 && nIdeas <= 99)
	{
		this->ptr->ideas[nIdeas] = idea;
	}
	else
		std::cout << "Dog can only have 0 - 99 ideas" << std::endl;
}

std::string Dog::getIdea(int idea) const
{
	if (idea >= 0 && idea <= 99)
	{
		return this->ptr->ideas[idea];
	}
	else
		return "Dog can only have 0 - 99 ideas";
}