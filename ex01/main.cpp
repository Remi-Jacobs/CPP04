/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 16:16:51 by ojacobs           #+#    #+#             */
/*   Updated: 2025/03/10 15:18:37 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"
int main()
{
	// {
	// 	Animal catty;
	// 	// Dog doggy;
	// }
	// {
		
	// 	Animal *kingdom[4];
	// 	for(int i = 0; i < 2; ++i)
	// 		kingdom[i] = new Dog();
	// 	for(int i = 2; i < 4; ++i)
	// 		kingdom[i] = new Cat();
	// 	kingdom[0]->makeSound();
	// 	kingdom[2]->makeSound();
	// 	for(int i = 0; i < 4; ++i)
	// 		delete kingdom[i];
	// }
	{
		Animal *animal = new Cat();
		Cat catty;
		std::cout << animal->getType() << std::endl;

		catty.setIdea(0, "Milk and cookies");
		catty.setIdea(1, "Fish brains");
		catty.setIdea(2, "Conquer humin");
		catty.setIdea(3, "Kill rats");
		catty.setIdea(4, "Streal from dog");
		catty.setIdea(100, "Milk and cookies");
		
		std::cout << catty.getIdea(3) << std::endl;
		
		Cat *catty2 = new Cat();
		// *catty2 = catty;
		catty2->setIdea(2, "Waving flag");
		std::cout << "catty2: "<< catty2->getIdea(2) << std::endl;
		Cat catty3(*catty2);
		delete catty2;
		std::cout << "catty3: "<< catty3.getIdea(2) << std::endl;
		
		delete animal;
	}

	// {
	// 	WrongCat *catty = new WrongCat;
	// 	catty->setIdea(0, "Milk and cookies");
	// 	catty->setIdea(1, "Fish brains");
	// 	catty->setIdea(2, "Conquer humin");
	// 	catty->setIdea(3, "Kill rats");
	// 	catty->setIdea(4, "Streal from dog");
	// 	std::cout << "catty: "<< catty->getIdea(2) << std::endl;
		
	// 	WrongCat catty2(*catty);
	// 	std::cout << "catty2: "<< catty2.getIdea(2) << std::endl;

	// 	delete catty;
		
	// 	std::cout << "catty2: "<< catty2.getIdea(2) << std::endl;
		
	// }





		
	return 0;

	
}