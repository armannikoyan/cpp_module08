/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anikoyan <anikoyan@student.42yerevan.am>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 15:16:31 by anikoyan          #+#    #+#             */
/*   Updated: 2025/10/13 12:48:29 by anikoyan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <iostream>
#include <ctime>
#include <cstdlib>

void printTest(const std::string& name)
{
	std::cout << "\n=== " << name << " ===" << std::endl;
}

int main()
{
	srand(time(0));

	printTest("Basic test");
	try
	{
		Span sp(5);
		sp.addNumber(5);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);

		std::cout << "Longest span: " << sp.longestSpan() << std::endl;
		std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
	} catch (const std::exception& e) {
		std::cerr << "Error: " << e.what() << std::endl;
	}

	printTest("Adding more than N");
	try
	{
		Span sp(2);
		sp.addNumber(1);
		sp.addNumber(2);
		sp.addNumber(3);
		std::cerr << "❌ Expected exception not thrown" << std::endl;
	} catch (const std::exception& e) {
		std::cout << "Caught expected exception: " << e.what();
	}

	printTest("Edge cases: 0 and 1 element");
	try
	{
		Span sp(5);
		sp.shortestSpan();
		std::cerr << "❌ Expected exception (0 elements) not thrown" << std::endl;
	} catch (const std::exception& e) {
		std::cout << "Caught expected exception (0 elements): " << e.what();
	}

	try
	{
		Span sp(5);
		sp.addNumber(42);
		sp.longestSpan();
		std::cerr << "❌ Expected exception (1 element) not thrown" << std::endl;
	} catch (const std::exception& e) {
		std::cout << "Caught expected exception (1 element): " << e.what();
	}

	printTest("Range add test");
	try
	{
		std::vector<int> vec;
		for (int i = 0; i < 5; ++i)
			vec.push_back(i * 10);

		Span sp(10);
		sp.addNumbers(vec.begin(), vec.end());
		sp.addNumbers(vec.begin(), vec.end());

		std::cout << "Longest span: " << sp.longestSpan() << std::endl;
		std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
	} catch (const std::exception& e) {
		std::cerr << "Error: " << e.what() << std::endl;
	}

	printTest("Range add over capacity");
	try
	{
		std::vector<int> vec(10, 1);
		Span sp(5);
		sp.addNumbers(vec.begin(), vec.end());
		std::cerr << "❌ Expected exception not thrown" << std::endl;
	} catch (const std::exception& e) {
		std::cout << "Caught expected exception: " << e.what();
	}

	printTest("Large test with 10,000 numbers");
	try
	{
		Span sp(10000);
		for (int i = 0; i < 10000; ++i)
			sp.addNumber(std::rand());

		std::cout << "Longest span: " << sp.longestSpan() << std::endl;
		std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
	} catch (const std::exception& e) {
		std::cerr << "Error: " << e.what() << std::endl;
	}

	printTest("Duplicate numbers");
	try
	{
		Span sp(5);
		sp.addNumber(42);
		sp.addNumber(42);
		sp.addNumber(100);
		std::cout << "Shortest span (expected 58): " << sp.shortestSpan() << std::endl;
	} catch (const std::exception& e) {
		std::cerr << "Error: " << e.what() << std::endl;
	}

	printTest("Subject tests");
	try
	{
		Span sp = Span(5);

		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);

		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	} catch (...) {
		std::cerr << "Error: Unexpected exception" << std::endl;
	}

	return 0;
}
