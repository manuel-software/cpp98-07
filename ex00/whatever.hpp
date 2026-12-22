#ifndef __WHATEVER_H__
# define __WHATEVER_H__

# include <iostream>

template<typename T>
void	swap(T & a, T & b)
{
	T	s = a;
	a = b;
	b = s;
}

template<typename T>
T const &	min(T const & a, T const & b) { return a < b ? a : b; }

template<typename T>
T const &	max(T const & a, T const & b) { return a > b ? a : b; }

#endif
