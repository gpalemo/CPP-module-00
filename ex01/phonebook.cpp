/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <cmauley@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 20:28:28 by cmauley           #+#    #+#             */
/*   Updated: 2026/12/04 03:14:33 by cmauley          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"
#include <iostream>
#include <iomanip>


PhoneBook::PhoneBook()
	: count(0),
	next_index(0)
{
}

bool PhoneBook::addContact()
{
	Contact newContact;
	if(!newContact.setContact())
		return false;
	contacts[next_index] = newContact;
	next_index = (next_index + 1) % 8;
	if (count < 8)
		count++;
	return true;
}

void PhoneBook::displayContacts() const
{
	int i = 0;
	while (i < count)
	{
		std::cout << std::setw(10) << i << '|';
		std::cout << std::setw(10) << contacts[i].getFirstName() << '\n';
		i++;
		
	}
}