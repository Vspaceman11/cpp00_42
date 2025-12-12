/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Account.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpushkar <vpushkar@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 16:06:06 by vpushkar          #+#    #+#             */
/*   Updated: 2025/12/12 18:36:17 by vpushkar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Account.hpp"


	int		Account::getNbAccounts( void ) { return _nbAccounts; };
	int		Account::getTotalAmount( void ) { return _totalAmount; };
	int		Account::getNbDeposits( void ) { return _totalNbDeposits; };
	int		Account::getNbWithdrawals( void ) { return _totalNbWithdrawals; };
