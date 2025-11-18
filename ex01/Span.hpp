/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 17:06:33 by pjarnac           #+#    #+#             */
/*   Updated: 2025/11/12 17:06:33 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <vector>

class Span
{
private:
	std::vector<int>	m_vct;
public:
	typedef std::vector<int>::iterator	vint_it;

	void	fillNumber(vint_it t_begin, vint_it t_end);
	void	addNumber(int t_n);
	int		shortestSpan() const;
	int		longestSpan() const;

	Span();
	explicit Span(unsigned int t_n);
	Span(Span const &t_e);
	Span	&operator=(Span const &t_e);
	~Span();
};

#endif
