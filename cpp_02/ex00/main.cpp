#include "Fixed.hpp"

int main( void ) {
	// OCF: Default constructor
	Fixed a;
	// OCF: Copy constructor
	Fixed b( a );
	// OCF: Copy assignment operator
	Fixed c;
	c = b;
	std::cout << a.getRawBits() << std::endl;
	std::cout << b.getRawBits() << std::endl;
	std::cout << c.getRawBits() << std::endl;
	return 0;
}