/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 16:15:12 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/05 19:40:32 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal
{
private:
	Brain *ptr;
public:
	Dog();
	Dog(const Dog &copy);
	Dog& operator=(const Dog &copy);
	virtual ~Dog();
	void makeSound() const;
	void setIdea(int nIdeas, std::string idea);
	std::string getIdea(int idea) const;
};

#endif