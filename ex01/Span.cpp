/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anikoyan <anikoyan@student.42yerevan.am>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 14:58:37 by anikoyan          #+#    #+#             */
/*   Updated: 2025/10/13 13:16:26 by anikoyan         ###   ########.fr       */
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

int Span::shortestSpan()
{
	if (_size <= 1)
		throw std::runtime_error("No enough items in the span.\n");

	std::vector<int> tmp;
	tmp.reserve(_size);

	for (size_t i = 0; i < _size; ++i)
		tmp.push_back(_array[i]);

	std::sort(tmp.begin(), tmp.end());
	int min = tmp[1] - tmp[0];
	for (unsigned int i = 1; i < tmp.size(); i++)
	{
		if (tmp[i] - tmp[i - 1] < min)
			min = tmp[i] - tmp[i - 1];
	}

	return (min);
}

int Span::longestSpan()
{
	if (_size == 1)
		throw std::runtime_error("No enough items in the span.\n");

	return abs(_max() - _min());
}
