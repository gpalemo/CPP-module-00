/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <cmauley@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 20:28:17 by cmauley           #+#    #+#             */
/*   Updated: 2026/11/25 21:25:14 by cmauley          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"
#include <iostream>

/** @brief Ask for a field again if the answer is empty. */
bool Contact::readField(std::string &field, const std::string &prompt)
{
	std::cout << prompt << '\n';
	if (!std::getline(std::cin, field))
		return (false);
	while (field.empty()) 
	{
		std::cout << "Error: field cannot be empty" << std::endl;
		std::cout << prompt << '\n';
		if (!std::getline(std::cin, field))
			return (false);
	}
	return (true);
}

/**
 * @brief Read the five fields of a contact.
 * @return false if reading any field fails.
 */
bool Contact::setContact()
{
	if (!readField(first_name, "First name:"))
		return (false);
	if (!readField(last_name, "Last name:"))
		return (false);
	if (!readField(nickname, "Nickname:"))
		return (false);
	if (!readField(phone_number, "Phone number:"))
		return (false);
	if (!readField(darkest_secret, "Darkest secret:"))
		return (false);
	return (true);
}

void Contact::displayContact() const
{
	std::cout << "First name: " << first_name << std::endl;
	std::cout << "Last name: " << last_name << std::endl;
	std::cout << "Nickname: " << nickname << std::endl;
	std::cout << "Phone number: " << phone_number << std::endl;
	std::cout << "Darkest secret: " << darkest_secret << std::endl;
}

Contact::Contact()
	: first_name(""),
	last_name(""),
	nickname(""),
	phone_number(""),
	darkest_secret("")
{
}

std::string Contact::getFirstName() const
{
	return (first_name);
}

std::string Contact::getLastName() const
{
	return (last_name);
}

std::string Contact::getNickname() const
{
	return (nickname);
}
