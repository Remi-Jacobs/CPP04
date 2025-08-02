/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 13:39:41 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/06 14:00:41 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
	std::cout << "Animal Default Constructor Called" << std::endl;
}

Animal::Animal(const Animal &copy)
{
	std::cout << "Animal copy Constructor Called" << std::endl;
	this->type = copy.type;
}

Animal& Animal::operator=(const Animal &copy)
{
	std::cout << "Animal Assignment operator Called" << std::endl;
	this->type = copy.type;
	return *this;
}

Animal:: ~Animal()
{
	std::cout << "Animal Destructor Called" << std::endl;
}
std::string Animal:: getType() const
{
	return this->type;
}

// void Animal::makeSound() const
// {
// 	std::cout << "INAUDIBLE NOISE" << std::endl;
// }