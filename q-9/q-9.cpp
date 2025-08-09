// q-9.cpp : This file contains the 'main' function. Program execution begins and ends there.

/*

write a program to print the Fibonacci sequence up to a given number of terms.
*/
#include <iostream>
using namespace std;
int main()
{
	int num;
	cout << "Enter a number: ";
	cin >> num;
	int a = 0, b = 1, nextTerm;
	cout << "Fibonacci Sequence" << endl;
	for (int i = 0;i < num;++i) {
		cout << a << ", ";
		nextTerm = a + b;
		a = b;
		b = nextTerm;

	}
	cout << "..." << endl;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
