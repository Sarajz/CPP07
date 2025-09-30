/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sarajime <sarajime@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 17:55:34 by sarajime          #+#    #+#             */
/*   Updated: 2025/09/30 19:59:34 by sarajime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template <typename T>
Array<T>::Array() : _array(NULL), _size(0)
{}

template <typename T>
Array<T>::Array(size_t n) : _array(new T[n]()), _size(n)
{}

template <typename T>
Array<T>::Array(const Array& other) : _array(new T[other._size]()), _size(other._size) 
{
	for (size_t i = 0; i < _size; ++i) 
	{
		_array[i] = other._array[i];
	}
}

template <typename T>
Array<T>::~Array()
{
	delete[] _array;
}

template <typename T>
Array<T>& Array<T>::operator=(const Array& other) 
{
	if (this != &other) 
	{
		delete[] _array;
		_size = other._size;
		_array = new T[_size]();
		for (size_t i = 0; i < _size; ++i) 
		{
			_array[i] = other._array[i];
		}
	}
	return *this;
}

template <typename T>
const T& Array<T>::operator[](size_t index) const
{
	if (index >= _size) 
	{
		throw std::out_of_range("Index out of bounds");
	}
	return _array[index];
}

template <typename T>
size_t Array<T>::size() const
{
	return _size;
}

template <typename T>
void Array<T>::set(size_t index, const T& value)
{
	if (index >= _size) 
	{
		throw std::out_of_range("Index out of bounds");
	}
	_array[index] = value;
}
