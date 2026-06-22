#include "Fixed.hpp"

const int Fixed::frac_bits;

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

int Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return fixed_point;
}

void Fixed::setRawbits(int const raw)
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

float Fixed::toFloat(void) const
{
	return (float)fixed_point / (1 << frac_bits);
}

int Fixed::toInt(void) const
{
	return fixed_point >> frac_bits;
}

bool Fixed::operator>(const Fixed& b) const
{
	return (fixed_point > b.fixed_point);
}

bool Fixed::operator<(const Fixed& b) const
{
	return (fixed_point < b.fixed_point);
}

bool Fixed::operator==(const Fixed& b) const
{
	return (fixed_point == b.fixed_point);
}

bool Fixed::operator>=(const Fixed& b) const
{
	return (fixed_point >= b.fixed_point);
}

bool Fixed::operator<=(const Fixed& b) const
{
	return (fixed_point <= b.fixed_point);
}

bool Fixed::operator!=(const Fixed& b) const
{
	return (fixed_point != b.fixed_point);
}

Fixed Fixed::operator+(const Fixed& other) const
{
	Fixed result;
	result.fixed_point = this->fixed_point + other.fixed_point;
	return result;
}

Fixed Fixed::operator-(const Fixed& other) const
{
	Fixed result;
	result.fixed_point = this->fixed_point - other.fixed_point;
	return result;
}

Fixed Fixed::operator/(const Fixed& other) const
{
	Fixed result;
	result.fixed_point = (this->fixed_point << frac_bits) / other.fixed_point;
	return result;
}

Fixed Fixed::operator*(const Fixed& other) const
{
	Fixed result;
	result.fixed_point = (this->fixed_point * other.fixed_point) >> frac_bits;
	return result;
}

Fixed& Fixed::operator++()
{
	fixed_point += 1;
	return *this;
}

Fixed Fixed::operator++(int)
{
	Fixed temp = *this;
	fixed_point += 1;
	return temp;
}

Fixed& Fixed::operator--()
{
	fixed_point -= 1;
	return *this;
}

Fixed Fixed::operator--(int)
{
	Fixed temp = *this;
	fixed_point -= 1;
	return temp;
}

Fixed& Fixed::min(Fixed& a, Fixed& b)
{
	return (a < b) ? a : b;
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
	return (a < b) ? a : b;
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
	return (a > b) ? a : b;
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
	return (a > b) ? a : b;
}
