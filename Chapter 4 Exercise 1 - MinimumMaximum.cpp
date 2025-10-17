/*Chapter 4 Exercise 1 - MinimumMaximum
File Name : Chapter 4 Exercise 1 - MinimumMaximum.cpp
Programmer : Samuel Soovajian
Date : 10/16
Requirements:
*/

#include <iostream>
using namespace std;

int main()
{
	double first, second, larger;
	cout << "Enter two numbers" << endl;
	cin >> first;
	cin >> second;
	
	string result = (first > second) ? "The first number is larger" : "The first number is smaller";
	cout << result;
}