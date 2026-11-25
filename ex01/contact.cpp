/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <cmauley@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 20:28:17 by cmauley           #+#    #+#             */
/*   Updated: 2026/11/25 16:05:10 by cmauley          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.hpp"
#include <iostream>

void Contact::readField(std::string &field, const std::string &prompt)
{
	std::cout << prompt;
	std::getline(std::cin, field);
	while (field.empty())
	{
		std::cout << "Error: field cannot be empty" << std::endl;
		std::cout << prompt;
		std::getline(std::cin, field);
	}
}

void Contact::setContact()
{
	readField(first_name, "First name: ");
	readField(last_name, "Last name: ");
	readField(nickname, "Nickname: ");
	readField(phone_number, "Phone number: ");
	readField(darkest_secret, "Darkest secret: ");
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
