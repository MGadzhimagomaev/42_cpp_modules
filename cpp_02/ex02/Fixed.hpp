#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class	Fixed{

	public:
		Fixed(void);
		Fixed(const int value);
		Fixed(const float value);
		Fixed(const Fixed& other);
		Fixed& operator = (const Fixed& other);
		~Fixed(void);

		int		getRawBits (void) const;
		void	setRawBits(int const raw);
		float toFloat(void) const;
		int toInt(void) const;

		//comparison operators
		bool operator>(const Fixed& other) const;
		bool operator<(const Fixed& other) const;
		bool operator>=(const Fixed& other) const;
		bool operator<=(const Fixed& other) const;
		bool operator==(const Fixed& other) const;
		bool operator!=(const Fixed& other) const;

		//arithmetic operators
		Fixed	operator + (const Fixed& other) const;
		Fixed	operator - (const Fixed& other) const;
		Fixed	operator * (const Fixed& other) const;
		Fixed	operator / (const Fixed& other) const;

		//increment / decrement operators
		Fixed&	operator ++ (void);
		Fixed	operator ++ (int);
		Fixed&	operator -- (void);
		Fixed	operator -- (int);

		//min & max operators
		static Fixed&		min(Fixed& a, Fixed& b);
		static const Fixed&	min(const Fixed& a, const Fixed& b);
		static Fixed&		max(Fixed& a, Fixed& b);
		static const Fixed&	max(const Fixed& a, const Fixed& b);

	private:
		int					_value;
		static const int	_fractionalBits = 8;
};

std::ostream&	operator<<(std::ostream& out, const Fixed& fixed);

#endif