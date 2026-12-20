#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class	Fixed{

	public:
		// OCF: Default constructor
		Fixed(void);
		// OCF: Copy constructor
		Fixed(const Fixed& other);
		// OCF: Copy assignment operator
		Fixed& operator = (const Fixed& other);
		// OCF: Destructor
		~Fixed(void);

		int		getRawBits ( void ) const;
		void	setRawBits( int const raw );

	private:
		int					_value;
		static const int	_fractionalBits = 8;
};

#endif