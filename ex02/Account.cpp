/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Account.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaranietosantos <yaranietosantos@studen    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 16:03:22 by yaranietosa       #+#    #+#             */
/*   Updated: 2026/02/02 18:09:11 by yaranietosa      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream> //entrada/salida estándar, imprimir y leer
#include <iomanip> //manejo de formato (espacios, alineacion, etc.)
#include <ctime> //manejo de tiempo
#include "Account.hpp"

// Inicialización de variables estáticas, Todas las cuentas comparten estas variables.
int	Account::_nbAccounts = 0;
int	Account::_totalAmount = 0;
int	Account::_totalNbDeposits = 0;
int	Account::_totalNbWithdrawals = 0;

// Constructor
Account::Account(int initial_deposit)
{
    this->_accountIndex = this->_nbAccounts;    // Le da un número único
    this->_amount = initial_deposit;            // Guarda el dinero inicial
    this->_nbDeposits = 0;                      // Aún no hay depósitos
    this->_nbWithdrawals = 0;                   // Aún no hay retiros
    
    Account::_nbAccounts++;                     // Incrementa contador global
    Account::_totalAmount += initial_deposit;   // Suma al total global
    
    Account::_displayTimestamp();               // Muestra [fecha_hora]
    std::cout << " index:" << this->_accountIndex 
              << ";amount:" << this->_amount 
              << ";created" << std::endl;       // Imprime info
}

// Destructor
Account::~Account(void) 
{
	Account::_displayTimestamp();
	std::cout << " index:" << this->_accountIndex 
			  << ";amount:" << this->_amount 
			  << ";closed" << std::endl;
}

// Métodos estáticos públicos
int	Account::getNbAccounts(void)
{
	return Account::_nbAccounts;
}

int	Account::getTotalAmount(void)
{
	return Account::_totalAmount;
}

int	Account::getNbDeposits(void)
{
	return Account::_totalNbDeposits;
}

int	Account::getNbWithdrawals(void) 
{
	return Account::_totalNbWithdrawals;
}

// Método para mostrar información de todas las cuentas
void	Account::displayAccountsInfos(void)
{
	Account::_displayTimestamp(); // Muestra [fecha_hora]
	std::cout << " accounts:" << Account::getNbAccounts()
			  << ";total:" << Account::getTotalAmount()
			  << ";deposits:" << Account::getNbDeposits()
			  << ";withdrawals:" << Account::getNbWithdrawals()
			  << std::endl;
}

// Método de depósito
void	Account::makeDeposit(int deposit)
{
	 // 1. Muestra estado ANTES del depósito
	Account::_displayTimestamp();
	std::cout << " index:" << this->_accountIndex
			  << ";p_amount:" << this->_amount
			  << ";deposit:" << deposit;
	
	// 2. Actualiza valores (LOCAL + GLOBAL)
	this->_amount += deposit;
	this->_nbDeposits++;
	Account::_totalAmount += deposit;
	Account::_totalNbDeposits++;
	
    // 3. Muestra estado DESPUÉS del depósito
	std::cout << ";amount:" << this->_amount
			  << ";nb_deposits:" << this->_nbDeposits
			  << std::endl;
}

// Método de retiro
bool	Account::makeWithdrawal(int withdrawal)
{
	Account::_displayTimestamp();
	std::cout << " index:" << this->_accountIndex
			  << ";p_amount:" << this->_amount
			  << ";withdrawal:";
	
	// 4. Verifica si hay suficiente dinero
	if (this->_amount < withdrawal) {
		std::cout << "refused" << std::endl;
		return false; // retiro rechazado.
	}
	// Si hay suficiente, se realiza el retiro y se actualizan los valores (LOCAL + GLOBAL)
	this->_amount -= withdrawal;
	this->_nbWithdrawals++;
	Account::_totalAmount -= withdrawal;
	Account::_totalNbWithdrawals++;
	
	std::cout << withdrawal
			  << ";amount:" << this->_amount
			  << ";nb_withdrawals:" << this->_nbWithdrawals
			  << std::endl;
	
	return true; // retiro exitoso
}

// Verificar cantidad
int		Account::checkAmount(void) const
{
	return this->_amount; // devuelve el saldo actual de la cuenta
}

// Mostrar estado de la cuenta
void	Account::displayStatus(void) const
{
	Account::_displayTimestamp();
	std::cout << " index:" << this->_accountIndex
			  << ";amount:" << this->_amount
			  << ";deposits:" << this->_nbDeposits
			  << ";withdrawals:" << this->_nbWithdrawals
			  << std::endl;
}

// Imprime la fecha y hora actual en el formato [YYYYMMDD_HHMMSS]
void	Account::_displayTimestamp(void)
{
	std::time_t	t = std::time(NULL); // obtiene el tiempo actual en segundos desde 1970-01-01 00:00:00 UTC
	std::tm		*now = std::localtime(&t); // convierte el tiempo a una estructura tm local
	
	std::cout << "[" << (now->tm_year + 1900) // año (4 dígitos)
			  << std::setfill('0') << std::setw(2) << (now->tm_mon + 1) // mes (2 dígitos)
			  << std::setfill('0') << std::setw(2) << now->tm_mday // día (2 dígitos)
			  << "_"
			  << std::setfill('0') << std::setw(2) << now->tm_hour // hora (2 dígitos)
			  << std::setfill('0') << std::setw(2) << now->tm_min // minuto (2 dígitos)
			  << std::setfill('0') << std::setw(2) << now->tm_sec // segundo (2 dígitos)
			  << "]";
}
