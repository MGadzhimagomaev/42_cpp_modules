#include "Fixed.hpp"

int main( void ) {
	/* the subject's test */
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << Fixed::max( a, b ) << std::endl;

	/* my own tests */
	Fixed x(10);
	Fixed y(2.5f); //converts to 640 (2.5 * 256)

	std::cout << std::endl << "x = " << x << ", y = " << y << std::endl;

	std::cout << std::endl << "- comparison -" << std::endl;
	std::cout << "x > y:  " << (x > y) << std::endl;
	std::cout << "x < y:  " << (x < y) << std::endl;
	std::cout << "x >= y: " << (x >= y) << std::endl;
	std::cout << "x <= y: " << (x <= y) << std::endl;
	std::cout << "x == y: " << (x == y) << std::endl;
	std::cout << "x != y: " << (x != y) << std::endl;

	std::cout << std::endl << "- arithmetic -" << std::endl;
	std::cout << "x + y = " << (x + y) << std::endl;
	std::cout << "x - y = " << (x - y) << std::endl;
	std::cout << "x * y = " << (x * y) << std::endl;
	std::cout << "x / y = " << (x / y) << std::endl;

	std::cout << std::endl << "- decrement -" << std::endl;
	std::cout << "--y = " << --y << std::endl;
	std::cout << "y-- = " << y-- << std::endl;
	std::cout << "y   = " << y << std::endl;

	std::cout << std::endl << "- min / max -" << std::endl;
	std::cout << "min(x, y) = " << Fixed::min(x, y) << std::endl;
	std::cout << "max(x, y) = " << Fixed::max(x, y) << std::endl;

	return 0;
}