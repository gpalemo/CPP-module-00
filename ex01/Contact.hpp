/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <cmauley@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 20:28:08 by cmauley           #+#    #+#             */
/*   Updated: 2026/11/25 21:19:44 by cmauley          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

#include <string>

/**
 * @brief Represents one entry in the phonebook.
 * Each Contact object keeps its five fields private.
 * The getters provide the first name, last name, and nickname for the list.
 * displayContact() prints the full entry.
 */
class Contact
{
private:
	std::string first_name;
	std::string last_name;
	std::string nickname;
	std::string phone_number;
	std::string darkest_secret;
	bool readField(std::string &field, const std::string &prompt);
public:
	Contact();
	std::string getFirstName() const;
	std::string getLastName() const;
	std::string getNickname() const;
	bool setContact();
	void displayContact() const;
};

#endif
