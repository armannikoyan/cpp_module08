/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anikoyan <anikoyan@student.42yerevan.am>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 13:46:34 by anikoyan          #+#    #+#             */
/*   Updated: 2025/10/09 18:18:19 by anikoyan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <stdexcept>
#include <climits>
#include <sys/types.h>
#include <vector>
#include <cstdlib>

class Span
{
	private:
		uint _N;
		int* _array;
		uint _size;

		int _min() const;
		int _max() const;
	
	public:
		Span(const uint& N);
		~Span();
		Span(const Span& other);
		Span& operator=(const Span& other);

		void addNumber(const int& number);
		void addNumbers(std::vector<int>::iterator begin
				, std::vector<int>::iterator end);
		int shortestSpan() const;
		int longestSpan() const;
};
