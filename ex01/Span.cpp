/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anikoyan <anikoyan@student.42yerevan.am>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 14:58:37 by anikoyan          #+#    #+#             */
/*   Updated: 2025/10/09 18:20:20 by anikoyan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(const uint& N)
	: _N(N)
	, _array(NULL)
	, _size(0)
{
	_array = new int[_N];
}

Span::~Span()
{
	delete[] _array;
}

Span::Span(const Span& other)
	: _N(other._N)
	, _array(NULL)
	, _size(other._size)
{
	*this = other;
}

Span& Span::operator=(const Span& other)
{
	if (this == &other)
		return *this;

	if (_array != NULL)
		delete[] _array;

	_N = other._N;
	_array = new int[_N];
	_size = other._size;
	for (uint i = 0; i < _size; ++i)
		_array[i] = other._array[i];

	return *this;
}

void Span::addNumber(const int& number)
{
	if (_size >= _N)
		throw std::runtime_error("No enough space in the span.\n");

	_array[_size++] = number;
}

void Span::addNumbers(std::vector<int>::iterator begin
		, std::vector<int>::iterator end)
{
	if (_size + std::distance(begin, end) > _N)
		throw std::runtime_error("No enough space in the span.\n");

	while (begin != end)
	{
		_array[_size++]  = *begin;
		++begin;
	}
}

int Span::_min() const
{
	if (_size == 0)
		throw std::runtime_error("No enough items in the span.\n");

	int min = INT_MAX;

	for (uint i = 0; i < _size; ++i)
	{
		if (_array[i] < min)
			min = _array[i];
	}

	return min;
}

int Span::_max() const
{
	if (_size == 0)
		throw std::runtime_error("No enough items in the span.\n");

	int max = INT_MIN;

	for (uint i = 0; i < _size; ++i)
	{
		if (_array[i] > max)
			max = _array[i];
	}

	return max;
}

int Span::shortestSpan() const
{
	if (_size == 1)
		throw std::runtime_error("No enough items in the span.\n");

	const int max = _max();
	int second_biggiest = INT_MIN;

	for (uint i = 0; i < _size; ++i)
	{
		if (_array[i] > second_biggiest && _array[i] != max) 
			second_biggiest = _array[i];
	}

	return abs(max - second_biggiest);
}

int Span::longestSpan() const
{
	if (_size == 1)
		throw std::runtime_error("No enough items in the span.\n");

	return abs(_max() - _min());
}
