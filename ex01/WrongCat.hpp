/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 19:14:43 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/05 20:44:24 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONG_CAT_HPP
#define WRONG_CAT_HPP

#include "WrongAnimal.hpp"
#include "Brain.hpp"


class WrongCat : virtual public WrongAnimal
{
private:
	Brain *ptr;
public:
	WrongCat();
	WrongCat(const WrongCat &copy);
	WrongCat& operator=(const WrongCat &copy);
	virtual ~WrongCat();
	void makeSound() const;	
	void setIdea(int nIdeas, std::string idea);
	std::string getIdea(int idea) const;
};

#endif