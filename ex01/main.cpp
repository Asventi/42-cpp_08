/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 17:04:42 by pjarnac           #+#    #+#             */
/*   Updated: 2025/11/12 17:04:42 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "Span.hpp"

TEST_CASE("span addNumber")
{
	Span	s2(10);

	for (int i = 0; i < 10; ++i)
	{
		CHECK_NOTHROW(s2.addNumber(42));
	}
	CHECK_THROWS_AS(s2.addNumber(42), std::length_error);
}

TEST_CASE("span distances")
{
	Span	s(20000);

	s.addNumber(42);
	for (int i = 0; i < 15000; ++i)
		s.addNumber(45);
	s.addNumber(58);
	for (int i = 0; i < 4998; ++i)
		s.addNumber(47);
	CHECK(s.shortestSpan() == 0);
	CHECK(s.longestSpan() == 16);

	Span	s5(5);
	s5.addNumber(6);
	s5.addNumber(3);
	s5.addNumber(17);
	s5.addNumber(9);
	s5.addNumber(11);
	CHECK(s5.shortestSpan() == 2);
	CHECK(s5.longestSpan() == 14);

	Span	s2(10);

	CHECK_THROWS_AS(s2.shortestSpan(), std::length_error);
	CHECK_THROWS_AS(s2.longestSpan(), std::length_error);
	s2.addNumber(42);
	CHECK_THROWS_AS(s2.shortestSpan(), std::length_error);
	CHECK_THROWS_AS(s2.longestSpan(), std::length_error);
	s2.addNumber(42);
	CHECK(s2.shortestSpan() == 0);
	CHECK(s2.longestSpan() == 0);
}

TEST_CASE("fill number")
{
	Span s(1000);
	std::vector<int> vct;

	for (int i = 0; i < 1001; i++)
		vct.push_back(i);

	CHECK_THROWS_AS(s.fillNumber(vct.begin(), vct.end()), std::length_error);
	CHECK_NOTHROW(s.fillNumber(vct.begin(), vct.end() - 1));
	CHECK_THROWS_AS(s.fillNumber(vct.begin(), vct.end() - 500), std::length_error);
	CHECK(s.shortestSpan() == 0);
	CHECK(s.longestSpan() == 999);
}
