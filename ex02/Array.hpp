/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sarajime <sarajime@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 17:43:51 by sarajime          #+#    #+#             */
/*   Updated: 2025/09/30 19:57:10 by sarajime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP


#include <iostream>
#include <stdexcept>
#include <cstddef>


template <typename T>
class Array
{
	private:
		T* _array;
		size_t _size;

	public:
		Array();
		Array(size_t n);
		Array(const Array& other);
		~Array();
		Array& operator=(const Array& other);
		const T& operator[](size_t index) const;
		size_t size() const;
		void set(size_t index, const T& value);
};

#include "Array.tpp"

#endif

