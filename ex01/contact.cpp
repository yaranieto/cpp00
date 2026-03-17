/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaranietosantos <yaranietosantos@studen    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 20:47:35 by yaranietosa       #+#    #+#             */
/*   Updated: 2026/02/02 15:43:26 by yaranietosa      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.hpp"

void	contact::set_first_name(const std::string& name)
{
	first_name = name;
}

void	contact::set_last_name(const std::string& last)
{
	last_name = last;
}

void	contact::set_nickname(const std::string& nick)
{
	nickname = nick;
}

void	contact::set_phone_number(const std::string& number)
{
	phone_number = number;
}

void	contact::set_darkest_secret(const std::string& secret)
{
	darkest_secret = secret;
}

std::string contact::get_first_name() const
{
    return first_name;
}

std::string contact::get_last_name() const
{
    return last_name;
}

std::string contact::get_nickname() const
{
    return nickname;
}

std::string contact::get_phone_number() const
{
    return phone_number;
}

std::string contact::get_darkest_secret() const
{
    return darkest_secret;
}
