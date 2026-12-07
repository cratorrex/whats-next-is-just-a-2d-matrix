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

int	main()
{
	Harl v2;
	v2.complain("debug");
	v2.complain("info");
	v2.complain("warning");
	v2.complain("error");
	std::cout << "\n";
	v2.complain("debug");
	v2.complain("warning");
	v2.complain("error");
	v2.complain("warning");
	std::cout << "\n";
	v2.complain("info");
	v2.complain("error");
	v2.complain("debug");
	v2.complain("warning");
	std::cout << "\n";
	v2.complain("debug");
	v2.complain("info");
	v2.complain("warning");
	v2.complain("error");
}
