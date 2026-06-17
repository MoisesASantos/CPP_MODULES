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
	void setRawbits (int const raw);
};

#endif
