/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asma <asma@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 18:22:53 by asma              #+#    #+#             */
/*   Updated: 2026/04/19 18:22:54 by asma             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BASE_HPP
# define BASE_HPP

struct Base
{
	virtual ~Base();
};

struct A : public Base {};
struct B : public Base {};
struct C : public Base {};

Base	*generate(void);
void	identify(Base *p);
void	identify(Base &p);

#endif
