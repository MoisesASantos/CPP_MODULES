#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>

class Fixed {
	private:
	int	fixed_point;
	static const int frac_bits = 8;
	
	public:
	Fixed();
	Fixed(const Fixed& original);
	Fixed& operator=(const Fixed& original);
	~Fixed();

	int	getRawBits (void) const;
	void setRawbits (int const raw);
};

#endif
