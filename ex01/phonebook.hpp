/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaranietosantos <yaranietosantos@studen    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 20:43:30 by yaranietosa       #+#    #+#             */
/*   Updated: 2026/02/01 20:45:08 by yaranietosa      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
#define	PHONEBOOK_HPP

#include "contact.hpp"
#include <string>

class phonebook
{
private:
	contact	contacts[8];
	int		index;
	int		count;

public:
	phonebook();
	void	ADD();
	void	SEARCH();
};

#endif