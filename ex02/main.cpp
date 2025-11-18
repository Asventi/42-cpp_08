/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 15:14:11 by pjarnac           #+#    #+#             */
/*   Updated: 2025/11/17 15:14:11 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "MutantStack.hpp"
#include <list>

TEST_CASE("mutated stack")
{
	MutantStack<int>	mt;

	mt.push(42);
	CHECK(mt.top() == 42);
	mt.pop();
	for (int i = 1; i <= 5; i++)
	{
		mt.push(i);
	}
	int i = 1;
	for (MutantStack<int>::iterator it = mt.begin(); it != mt.end(); ++it)
	{
		CHECK(*it == i++);
	}
	i = 5;
	for (MutantStack<int>::reverse_iterator it = mt.rbegin(); it != mt.rend(); ++it)
	{
		CHECK(*it == i--);
	}
	std::stack<int>	st(mt);
	CHECK(st.top() == mt.top());
}

TEST_CASE("mutated stack replaced with list")
{
	std::list<int>	mt;

	for (int i = 1; i <= 5; i++)
	{
		mt.push_back(i);
	}
	int i = 1;
	for (std::list<int>::iterator it = mt.begin(); it != mt.end(); ++it)
	{
		CHECK(*it == i++);
	}
	i = 5;
	for (std::list<int>::reverse_iterator it = mt.rbegin(); it != mt.rend(); ++it)
	{
		CHECK(*it == i--);
	}
}
