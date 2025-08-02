/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongWrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 19:11:59 by ojacobs           #+#    #+#             */
/*   Updated: 2025/02/25 19:12:14 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
	std::cout << "WrongAnimal Default Constructor Called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &copy)
{
	std::cout << "WrongAnimal copy Constructor Called" << std::endl;
	this->type = copy.type;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal &copy)
{
	std::cout << "WrongAnimal Assignment operator Called" << std::endl;
	this->type = copy.type;
	return *this;
}

WrongAnimal:: ~WrongAnimal()
{
	std::cout << "WrongAnimal Destructor Called" << std::endl;
}
std::string WrongAnimal:: getType() const
{
	return this->type;
}

void WrongAnimal::makeSound() const
{
	std::cout << "INAUDIBLE NOISE" << std::endl;
}