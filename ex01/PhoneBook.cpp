/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <cmauley@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 20:28:28 by cmauley           #+#    #+#             */
/*   Updated: 2026/12/08 23:23:30 by cmauley          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>


PhoneBook::PhoneBook()
	: count(0),
	next_index(0)
{
}

/**
 * @brief Save a new contact and replace the oldest one if the phonebook is full.
 * @return false if reading the new contact fails.
 */
bool PhoneBook::addContact()
{
	// Read all fields before writing to a slot that may already be used.
	Contact newContact;
	if(!newContact.setContact())
		return false;
	contacts[next_index] = newContact;
	next_index = (next_index + 1) % 8;
	if (count < 8)
		count++;
	return true;
}

/**
 * @brief Show the contact list and display the chosen contact.
 * @return false if reading the contact number fails.
 */
bool PhoneBook::searchContact()
{
	if (count == 0)
		return (std::cout << "The phonebook is empty.\n", true);
	displayContacts();
	std::string input;
	std::cout << "Enter a contact index:\n";
	if (!std::getline(std::cin, input))
		return false;
	if (input.length() != 1)
		return (std::cout << "Invalid index.\n", true);
	char digit = input[0];
	if (digit < '0' || digit > '9')
		return (std::cout << "Invalid index.\n", true);
	int number;
	number = digit - '0';
	if (number < 1 || number > count)
		return (std::cout << "Invalid index.\n", true);
	// Contact numbers start at 1, and array indices start at 0.
	contacts[number - 1].displayContact();
	return true;
}

/** @brief Shorten text over 10 characters to nine characters and a dot. */
std::string checkLength(std::string name)
{
	if (name.length() > 10)
		name = name.substr(0, 9) + ".";
	return (name);
}

void PhoneBook::displayContacts() const
{
	int i = 0;
	while (i < count)
	{
		std::cout << std::setw(10) << i + 1 << '|';
		std::cout << std::setw(10) << checkLength(contacts[i].getFirstName()) << '|';
		std::cout << std::setw(10) << checkLength(contacts[i].getLastName()) << '|';
		std::cout << std::setw(10) << checkLength(contacts[i].getNickname()) << '\n';
		i++;
	}
}
