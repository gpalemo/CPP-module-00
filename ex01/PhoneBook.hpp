/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <cmauley@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 20:28:39 by cmauley           #+#    #+#             */
/*   Updated: 2026/12/04 20:11:19 by cmauley          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include "Contact.hpp"

/**
 * @brief Holds the contacts and handles ADD and SEARCH.
 * Each PhoneBook object has an array of eight Contact objects.
 * count tracks how many contacts are saved. next_index is the next slot
 * to write to and goes back to 0 after the last slot.
 */
class PhoneBook
{
private:
	Contact contacts[8];
	int count;
	int next_index;
	void displayContacts() const;
public:
	PhoneBook();
	bool addContact();
	bool searchContact();
};

#endif
