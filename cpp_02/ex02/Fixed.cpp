#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed(void) : _value(0)
{
	std::cout << "Default constructor called" << std::endl;
}
Fixed::Fixed(const int value) : _value(value << _fractionalBits)
{
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float value) : _value(roundf(value * (1 << _fractionalBits)))
{
	std::cout << "Float constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

Fixed& Fixed::operator = (const Fixed& other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if(this != &other)
		_value = other._value;
	return *this;
}

Fixed::~Fixed(void) 
{
	std::cout << "Destructor called" << std::endl;
}

int		Fixed::getRawBits ( void ) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return _value;
}

void	Fixed::setRawBits( int const raw )
{
	std::cout << "setRawBits member function called" << std::endl;
	_value = raw;
}

float	Fixed::toFloat(void) const
{
	return static_cast <float>(_value) / (1 << _fractionalBits); 
}

int		Fixed::toInt(void) const
{
	return _value >> _fractionalBits;
}

std::ostream&	operator<<(std::ostream& out, const Fixed& fixed)
{
	out << fixed.toFloat();
	return out;
}

/* ---------- comparison: comparing the raw values ---------- */

bool	Fixed::operator > (const Fixed& other) const
{
	return _value > other._value;
}

bool	Fixed::operator < (const Fixed& other) const
{
	return _value < other._value;
}

bool	Fixed::operator >= (const Fixed& other) const
{
	return _value >= other._value;
}

bool	Fixed::operator <= (const Fixed& other) const
{
	return _value <= other._value;
}

bool	Fixed::operator == (const Fixed& other) const
{
	return _value == other._value;
}

bool	Fixed::operator != (const Fixed& other) const
{
	return _value != other._value;
}

		//arithmetic operators
		//increment / decrement operators