/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 15:43:55 by pjarnac           #+#    #+#             */
/*   Updated: 2025/11/17 15:43:55 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

# include <stack>

template<typename T>
class MutantStack: public std::stack<T>
{
public:
	typedef typename std::stack<T>::container_type::iterator	iterator;
	typedef std::reverse_iterator<iterator> reverse_iterator;

	iterator			begin();
	reverse_iterator	rbegin();
	iterator			end();
	reverse_iterator	rend();
	MutantStack();
	MutantStack(MutantStack const &t_e);
	MutantStack	&operator=(MutantStack const &t_e);
	~MutantStack();
};

# include "MutantStack.tpp"

#endif
