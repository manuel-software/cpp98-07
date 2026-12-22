#include "Array.hpp"

int main( void )
{
	Array< int > 			numbers(5);
	Array< std::string > 	strings(2);
	Array< int > 			nothing;

	// default values
	LOG(numbers);
	LOG(strings);
	LOG(nothing);

	// subscript operator []
	numbers[3] = 42;
	strings[0] = "Hello world!";
	LOG(numbers);
	LOG(strings);

	// size
	LOG(nothing.size());	// 0
	LOG(numbers.size());	// 5
	LOG(strings.size());	// 2

	// assignment operator =
	nothing = numbers;

	LOG(nothing.size());	// 5
	LOG(nothing[3]);		// 42
	LOG(numbers[3]);		// 42

	nothing[3] = 21;

	LOG(nothing[3]);		// 21
	LOG(numbers[3]);		// 42

	// limit
	try { LOG(numbers[7]); }
	catch( std::exception &e ) { LOG(e.what()); }

    return 0;
}
