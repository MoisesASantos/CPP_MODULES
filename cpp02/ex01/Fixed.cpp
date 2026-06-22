#include "Fixed.hpp"

Fixed::Fixed() : fixed_point(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

Fixed& Fixed::operator=(const Fixed& original)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &original)
		this->fixed_point = original.getRawBits();
	return *this;
}

Fixed::Fixed(const Fixed& original)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = original;
}

int	Fixed::getRawBits (void) const {
	std::cout << "getRawBits member function called" << std::endl;
	return fixed_point;
}

void Fixed::setRawbits (int const raw)
{
	fixed_point = raw;
}

Fixed::Fixed(const int& value)
{
	fixed_point = value << frac_bits;
}

Fixed::Fixed(const float& value)
{
	fixed_point = roundf(value * (1 << frac_bits));
}

float Fixed::toFloat( void ) const
{
	return (float)fixed_point / (1 << frac_bits);
}

int	Fixed::toInt( void ) const
{
	return fixed_point >> frac_bits;
}
