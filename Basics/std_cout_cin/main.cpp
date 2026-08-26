#include <iostream> //library for cout and cin

int main()
{
	std::cout << "Enter a number: ";// insertion operator << provide the data 
	int x{};						// define and inicialization of variable x to 0
	std::cin >> x;					// get number from keyborad and store it in variable x. >> extraction operator
	std::cout << "You entered: " << x << '\n';
	return 0;

}