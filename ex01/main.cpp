/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <cmauley@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 20:28:48 by cmauley           #+#    #+#             */
/*   Updated: 2026/12/09 00:03:34 by cmauley          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include "Contact.hpp"
#include <iostream>

void displayMenu(){
	std::cout << "  - ADD    : Add a contact" << std::endl;
	std::cout << "  - SEARCH : Find a contact" << std::endl;
	std::cout << "  - EXIT   : Quit" << std::endl;
	std::cout << "Enter a command :\n";
}
/** @brief Run the phonebook until EXIT or the end of input. */
int main() {

	// Keep the same phonebook for every command.
	PhoneBook phoneBook;
	std::string command;

	while (true){
		displayMenu();
		if (!std::getline(std::cin, command))
			break;
		if (command == "EXIT")
			break;
		if (command == "ADD"){
			if (!phoneBook.addContact())
				break;
		}
		if (command == "SEARCH")
			if (!phoneBook.searchContact())
				break;
	}
}
