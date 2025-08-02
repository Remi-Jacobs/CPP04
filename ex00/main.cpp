/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 16:16:51 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/10 15:05:40 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"
int main()
{
	{
		const Animal* meta = new Animal();
		const Animal* j = new Dog();
		const Animal* i = new Cat();
		std::cout << j->getType() << " " << std::endl;
		std::cout << i->getType() << " " << std::endl;
		
		i->makeSound(); //will output the cat sound!
		j->makeSound();
		meta->makeSound();

		delete i;
		delete j;
		delete meta;
	}
	// {
	// 	const WrongAnimal* meta = new WrongAnimal();
	// 	const WrongAnimal* j = new WrongCat();
	// 	std::cout << j->getType() << " " << std::endl;
	// 	j->makeSound();
	// 	meta->makeSound();
	// 	WrongCat kitty;
	// 	kitty.makeSound();
	// 	delete j;
	// 	delete meta;
	// }
	return 0;
}