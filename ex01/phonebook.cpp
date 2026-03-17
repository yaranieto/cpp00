/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaranietosantos <yaranietosantos@studen    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 23:16:24 by yaranietosa       #+#    #+#             */
/*   Updated: 2026/02/01 20:59:00 by yaranietosa      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"
#include <iostream>
#include <iomanip> // std::setw

phonebook::phonebook()
{
	index = 0;
	count = 0;
}

void phonebook::ADD()
{
	if (count < 8)
		count++;

	std::string first_name, last_name, nickname, phone_number, darkest_secret;

	std::cout << "Enter first name: ";
	std::cin >> first_name;
	std::cout << "Enter last name: ";
	std::cin >> last_name;
	std::cout << "Enter nickname: ";
	std::cin >> nickname;
	std::cout << "Enter phone number: ";
	std::cin >> phone_number;
	std::cout << "Enter darkest secret: ";
	std::cin >> darkest_secret;

	contacts[index].set_first_name(first_name);
	contacts[index].set_last_name(last_name);
	contacts[index].set_nickname(nickname);
	contacts[index].set_phone_number(phone_number);
	contacts[index].set_darkest_secret(darkest_secret);

	index = (index + 1) % 8; // si llega a 8, vuelve a 0
}

void phonebook::SEARCH()
{
	if (count == 0) // no hay contactos, la lista vacía
	{
		std::cout << "Phonebook is empty." << std::endl;
		return;
	}
	// Mostrar la tabla de contactos
	std::cout << std::right << std::setw(10) << "Index";
	std::cout << "|" << std::setw(10) << "First name";
	std::cout << "|" << std::setw(10) << "Last name";
	std::cout << "|" << std::setw(10) << "Nickname";
	std::cout << std::endl;

	for (int i = 0; i < count; i++)// recorre los contactos
	{
		std::cout << std::right << std::setw(10) << i;
		std::cout << "|" << std::setw(10) << contacts[i].get_first_name();
		std::cout << "|" << std::setw(10) << contacts[i].get_last_name();
		std::cout << "|" << std::setw(10) << contacts[i].get_nickname();
        std::cout << std::endl;
	}
	std::cout << "Enter index: ";
    int idx;
    std::cin >> idx;

    if (idx < 0 || idx >= count)
    {
        std::cout << "Invalid index." << std::endl;
        return;
    }

    std::cout << "First name: " << contacts[idx].get_first_name() << std::endl;
    std::cout << "Last name: " << contacts[idx].get_last_name() << std::endl;
    std::cout << "Nickname: " << contacts[idx].get_nickname() << std::endl;
    std::cout << "Phone number: " << contacts[idx].get_phone_number() << std::endl;
    std::cout << "Darkest secret: " << contacts[idx].get_darkest_secret() << std::endl;
}
