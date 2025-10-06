/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anikoyan <anikoyan@student.42yerevan.am>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 14:28:40 by anikoyan          #+#    #+#             */
/*   Updated: 2025/10/06 13:24:48 by anikoyan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

#include "easyfind.hpp"

template<typename T, std::size_t N>
class Array
{
	private:
		T data[N];
		std::size_t _size;

	public:
		Array()
			: _size(N)
		{
			for (std::size_t i = 0; i < N; ++i)
				data[i] = T();
		}

		Array(const T (&init)[N])
			: _size(N)
		{
			for (std::size_t i = 0; i < N; ++i)
				data[i] = init[i];
		}

		T& operator[](std::size_t index) { return data[index]; }
		const T& operator[](std::size_t index) const { return data[index]; }

		std::size_t size() const { return _size; }

		typedef T value_type;
		typedef std::size_t size_type;
};

void printTestResult(bool passed, const std::string& testName)
{
	std::cout << (passed ? "✓ PASS: " : "✗ FAIL: ") << testName << std::endl;
}

void testElementFound()
{
	int init[] = {1, 2, 3, 4, 5};
	Array<int, 5> arr(init);

	try {
		const int& result = easyfind(arr, 3);
		printTestResult(result == 3, "Element found in middle");
	} catch (...) {
		printTestResult(false, "Element found in middle");
	}
}

void testElementAtBeginning()
{
	int init[] = {10, 20, 30, 40, 50};
	Array<int, 5> arr(init);

	try {
		const int& result = easyfind(arr, 10);
		printTestResult(result == 10, "Element found at beginning");
	} catch (...) {
		printTestResult(false, "Element found at beginning");
	}
}

void testElementAtEnd()
{
	int init[] = {5, 4, 3, 2, 1};
	Array<int, 5> arr(init);

	try {
		const int& result = easyfind(arr, 1);
		printTestResult(result == 1, "Element found at end");
	} catch (...) {
		printTestResult(false, "Element found at end");
	}
}

void testElementNotFound()
{
	int init[] = {1, 2, 3, 4, 5};
	Array<int, 5> arr(init);

	try {
		easyfind(arr, 99);
		printTestResult(false, "Element not found (should throw)");
	} catch (const std::runtime_error& e) {
		printTestResult(true, "Element not found (throws exception)");
	} catch (...) {
		printTestResult(false, "Element not found (wrong exception type)");
	}
}

void testEmptyContainer()
{
	Array<int, 0> arr;

	try {
		easyfind(arr, 1);
		printTestResult(false, "Empty container (should throw)");
	} catch (const std::runtime_error& e) {
		printTestResult(true, "Empty container (throws exception)");
	} catch (...) {
		printTestResult(false, "Empty container (wrong exception type)");
	}
}

void testMultipleSameElements()
{
	int init[] = {1, 2, 2, 3, 2};
	Array<int, 5> arr(init);

	try {
		const int& result = easyfind(arr, 2);
		printTestResult(result == 2, "Multiple same elements (finds first occurrence)");
	} catch (...) {
		printTestResult(false, "Multiple same elements (finds first occurrence)");
	}
}

void testNegativeNumbers()
{
	int init[] = {-5, -3, -1, 0, 1, 3, 5};
	Array<int, 7> arr(init);

	try {
		const int& result = easyfind(arr, -3);
		printTestResult(result == -3, "Negative numbers");
	} catch (...) {
		printTestResult(false, "Negative numbers");
	}
}

void testZero()
{
	int init[] = {1, 0, -1};
	Array<int, 3> arr(init);

	try {
		const int& result = easyfind(arr, 0);
		printTestResult(result == 0, "Zero value");
	} catch (...) {
		printTestResult(false, "Zero value");
	}
}

int main()
{
	std::cout << "Running easyfind tests...\n" << std::endl;

	testElementFound();
	testElementAtBeginning();
	testElementAtEnd();
	testElementNotFound();
	testEmptyContainer();
	testMultipleSameElements();
	testNegativeNumbers();
	testZero();

	std::cout << "\nAll tests completed!" << std::endl;
	return 0;
}
