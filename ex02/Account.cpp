/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Account.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpushkar <vpushkar@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 16:06:06 by vpushkar          #+#    #+#             */
/*   Updated: 2025/12/16 15:02:12 by vpushkar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Account.hpp"
#include <iostream>
#include <iomanip>
#include <ctime>

int		Account::_nbAccounts = 0;
int		Account::_totalAmount = 0;
int		Account::_totalNbDeposits = 0;
int		Account::_totalNbWithdrawals = 0;

Account::Account (int initial_deposit) :
	_accountIndex(_nbAccounts),
	_amount(initial_deposit),
	_nbDeposits(0),
	_nbWithdrawals(0)
{
	Account::_totalAmount += this->_amount;
	Account::_nbAccounts++;
	Account::_displayTimestamp();
	std::cout
		<< "index:" << this->_accountIndex
		<< ";amount:" << this->_amount
		<< ";created" << std::endl;
}

Account::~Account()
{
	Account::_nbAccounts--;
	Account::_totalAmount -= _amount;
	Account::_displayTimestamp();
	std::cout
			<< "index:" << _accountIndex
			<< ";amount:" << _amount
			<< ";closed" << std::endl;
}

void	Account::_displayTimestamp(void)
{
	std::time_t now = std::time(0);
	struct tm ltm = *std::localtime(&now);

	std::cout << "["
	<< std::setfill('0')
	<< std::setw(4) << (1900 + ltm.tm_year)
	<< std::setw(2) << 1 + ltm.tm_mon
	<< std::setw(2) <<	ltm.tm_mday
	<< "_"
	<< std::setw(2) << ltm.tm_hour
	<< std::setw(2) << ltm.tm_min
	<< std::setw(2) << ltm.tm_sec
	<< "] ";
}

void	Account::displayAccountsInfos(void)
{
	Account::_displayTimestamp();
	std::cout
			<< "accounts:" << getNbAccounts()
			<< ";total:" << getTotalAmount()
			<< ";deposits:" << getNbDeposits()
			<< ";withdrawals:" << getNbWithdrawals()
			<< std::endl;
}

void	Account::displayStatus(void) const
{
	Account::_displayTimestamp();
	std::cout
			<< "index:" << _accountIndex
			<< ";amount:" << _amount
			<< ";deposits:" << _nbDeposits
			<< ";withdrawals:" << _nbWithdrawals
			<< std::endl;
}

void	Account::makeDeposit(int deposit)
{
	int p_amount = _amount;
	_amount += deposit;
	_nbDeposits++;

	Account::_totalAmount += deposit;
	Account::_totalNbDeposits++;

	Account::_displayTimestamp();
	std::cout
			<< "index:" << _accountIndex
			<< ";p_amount:" << p_amount
			<< ";deposit:" << deposit
			<< ";amount:" << _amount
			<< ";nb_deposits:" << _nbDeposits
			<< std::endl;
}

bool	Account::makeWithdrawal(int withdrawal)
{
	int p_amount = _amount;

	Account::_displayTimestamp();
	if ((p_amount - withdrawal) < 0)
	{
		std::cout
			<< "index:" << _accountIndex
			<< ";p_amount" << p_amount
			<< ";withdrawal:refused"
			<< std::endl;
		return false;
	}
	_amount -= withdrawal;
	_nbWithdrawals++;

	Account::_totalAmount -= withdrawal;
	Account::_totalNbWithdrawals++;
	std::cout
			<< "index:" << _accountIndex
			<< ";p_amount" << p_amount
			<< ";withdrawal:" << withdrawal
			<< ";amount:" << _amount
			<< ";nb_withdrawals:" << _nbWithdrawals
			<< std::endl;
	return true;
}

int		Account::getNbAccounts( void ) { return _nbAccounts; };
int		Account::getTotalAmount( void ) { return _totalAmount; };
int		Account::getNbDeposits( void ) { return _totalNbDeposits; };
int		Account::getNbWithdrawals( void ) { return _totalNbWithdrawals; };

int		Account::checkAmount( void ) const { return _amount; };
