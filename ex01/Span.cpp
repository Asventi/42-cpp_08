/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 17:06:41 by pjarnac           #+#    #+#             */
/*   Updated: 2025/11/12 17:06:41 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

#include <stdexcept>
#include <algorithm>
#include <numeric>
#include <iostream>

void	Span::fillNumber(vint_it t_begin, vint_it t_end)
{
	if (m_vct.size() + static_cast<unsigned long>(std::labs(std::distance(t_begin, t_end)))
			> m_vct.capacity())
		throw std::length_error("not enough room in span.");
	m_vct.insert(m_vct.end(), t_begin, t_end);
}

int Span::shortestSpan() const
{
	if (m_vct.size() < 2)
		throw std::length_error("there is less than 2 elements in the span");
	std::vector<int>	vctCpy(m_vct);

	std::sort(vctCpy.begin(), vctCpy.end());
	std::adjacent_difference(vctCpy.begin(), vctCpy.end(), vctCpy.begin());
	return (*std::min_element(vctCpy.begin(), vctCpy.end()));
}

int Span::longestSpan() const
{
	if (m_vct.size() < 2)
		throw std::length_error("there is less than 2 elements in the span");
	return (*std::max_element(m_vct.begin(), m_vct.end())
				- *std::min_element(m_vct.begin(), m_vct.end()));
}

void	Span::addNumber(int t_n)
{
	if (m_vct.size() >= m_vct.capacity())
		throw std::length_error("Span is full");
	m_vct.push_back(t_n);
}

Span::Span()
{
}

Span::Span(unsigned int t_n)
{
	m_vct.reserve(t_n);
}

Span::Span(Span const &t_e): m_vct(t_e.m_vct)
{
}

Span	&Span::operator=(Span const &t_e)
{
	if (this == &t_e)
		return (*this);
	m_vct = t_e.m_vct;
	return (*this);
}

Span::~Span()
{
}
