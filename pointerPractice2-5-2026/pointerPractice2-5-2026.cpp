// Pointer Practice 1
// Name: Justin Busse
// Date: 2026-02-05

#include <iostream>
using namespace std;

int main()
{
	// create an integer variable named number and assign it the value of 10
	int number = 10;

	// create a pointer variable named pNumber
	int *pNumber;
	// assign the address of number to pNumber
	pNumber = &number;

	cout << "The value of number is: " << number << endl;

	// these two are the same in the sense that they both output the address of number
	cout << "The address of number using (&number) is: \t" << &number << endl;
	cout << "Also the address of number using (pNumber) is: \t" << pNumber << endl;

	// this shows the value stored at the address contained in pNumber
	cout << "The value of number using the variable pointer (pNumber) is: " << *pNumber << endl;

	return 0;
}
