/*
Program File Name: Checkpoint2.14 
Programmer: Cody Blake 
Date: January 2026
Requirements: 
Write a program that has the following character variables:
first, middle, and last. Store your initials in these variables 
then display them on the screen. 
*/
#include <iostream>
using namespace std;
int main()
{
	char firstinitial;
	char middleinitial; 
	char lastinitial; 
	string firstName;
	cout << "Please enter the initial of your first name: ";
	cin >> firstinitial;
	cout << "Please enter the initial of your middle name: ";
	cin >> middleinitial; 
	cout << "Please enter the initial of your last name: "; 
	cin >> lastinitial;
	cout << "Your initials are: " << firstinitial << middleinitial << lastinitial << endl; 
	cout << "Please enter your first name: ";
	cin >> firstName; 
	cout << "Your first name is : " << firstName; 
}