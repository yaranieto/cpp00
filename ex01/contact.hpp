/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaranietosantos <yaranietosantos@studen    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 20:47:30 by yaranietosa       #+#    #+#             */
/*   Updated: 2026/02/02 15:39:29 by yaranietosa      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
#define	CONTACT_HPP

#include <string>

class contact
{
	private:
		std::string	first_name;
		std::string	last_name;
		std::string	nickname;
		std::string	phone_number;
		std::string	darkest_secret;

	public:
		void		set_first_name(const std::string& name); //setter: para pedir un campo
		std::string	get_first_name(void) const; //getter: para leer un campo
		void		set_last_name(const std::string& last);
		std::string	get_last_name(void) const;
		void		set_nickname(const std::string& nick);
		std::string	get_nickname(void) const;
		void		set_phone_number(const std::string& number);
		std::string	get_phone_number(void) const;
		void		set_darkest_secret(const std::string& secret);
		std::string	get_darkest_secret(void) const;
};

#endif