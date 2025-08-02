/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 15:49:34 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/05 19:44:40 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Cat :  public Animal
{
private:
	Brain *ptr;
public:
	Cat();
	Cat(const Cat &copy);
	Cat& operator=(const Cat &copy);
	virtual ~Cat();
	void makeSound() const;
	void setIdea(int nIdeas, std::string idea);
	std::string getIdea(int idea) const;
};

#endif