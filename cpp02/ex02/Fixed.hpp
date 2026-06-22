#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed {
	private:
	int	fixed_point;
	static const int frac_bits = 8;
	
	public:
	Fixed();
	Fixed(const Fixed& original);
	Fixed& operator=(const Fixed& original);
	Fixed(const int& value);
	Fixed(const float& value);
	~Fixed();

	int	toInt( void ) const;
	int	getRawBits (void) const;
	float toFloat( void ) const;
	void	setRawbits (int const raw);
	//operator for comparation
	bool	operator>(const Fixed& b) const;
	bool	operator<(const Fixed& b) const;
	bool	operator==(const Fixed& b) const;
	bool	operator>=(const Fixed& b) const;
	bool	operator<=(const Fixed& b) const;
	bool	operator!=(const Fixed& b) const;
	//operator for aritmetric
	Fixed operator+(const Fixed& other) const;
	Fixed operator-(const Fixed& other) const;
	Fixed operator/(const Fixed& other) const;
	Fixed operator*(const Fixed& other) const;
	//operator for increment
	Fixed operator++(int);
	Fixed operator--(int);
	Fixed& operator++();
	Fixed& operator--();
	//mim and max functions
	static Fixed& min(Fixed& a, Fixed& b);
	static const Fixed& min(const Fixed& a, const Fixed& b);
	static Fixed& max(Fixed& a, Fixed& b);
	static const Fixed& max(const Fixed& a, const Fixed& b);
};

#endif
