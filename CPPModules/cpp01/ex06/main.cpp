/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thtay <thtay@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 21:37:40 by thtay             #+#    #+#             */
/*   Updated: 2026/11/18 21:37:41 by thtay            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int	main(int c, char **v)
{
	Harl v2;
	if (c == 2)
	{
		v2.complain( (std::string) v[1]);
	}
	else
	{
		v2.complain("NOTHING");
	}
}

//alternative implementation, cus the subject is kinda vague...
//also, Harl always complains in caps for this one...
/* 	if (c >= 2)
	{
		for (int i = 1; i < c; i++)
		{
			v2.complain( (std::string) v[i]);
			std::cout << "\n";
		}
	}
 */	