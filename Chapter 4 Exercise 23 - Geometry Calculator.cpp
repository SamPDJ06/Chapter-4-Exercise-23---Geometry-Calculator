/* Program File Name: Chapter 4 Exercise 23 - Geometry Calculator 
   Programmer: Samuel DesJardins
   Date: September 2025
   Requirements:
   Write a program that displays the following menu:
   Geometry Calculator
   1. Calculate the Area of a Circle
   2. Calculate the Area of a Rectangle
   3. Calculate the Area of a Triangle
   4. Quit
   Enter your choice (1-4):
   If the user enters 1, the program should ask for the radius of the circle and then display its area. 
   Use the following formula:
   area = πr^2
   Use 3.14159 for π and the radius of the circle for r. 
   If the user enters 2, the program should ask for the length and width of the rectangle and then display the rectangle’s area. 
   Use the following formula:
   area = length * width
   If the user enters 3 the program should ask for the length of the triangle’s base and its height, and then display its area. 
   Use the following formula:
   area = base * height * .5
   If the user enters 4, the program should end.
   Input Validation: Display an error message if the user enters a number outside the range of 1 through 4 when selecting an item from the menu. 
   Do not accept negative values for the circle’s radius, the rectangle’s length or width, or the triangle’s base or height.
*/ 

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	const float PI = 3.14159;
	int User_Choice;

	cout << "\nGeometry Calculator\n"
		 << " 1. Calculate the Area of a Circle\n"
		 << " 2. Calculate the Area of a Rectangle\n"
		 << " 3. Calculate the Area of a Triangle\n"
		 << " 4. Quit\n"
		 << "\nEnter your choice (1-4): ";
	cin >> User_Choice;
	cout << endl;

	switch (User_Choice)
	{
		float Area;

	case 1: 
		int Radius;

		cout << "What is the radius: ";
		cin >> Radius;

		if (Radius < 0)
		{
			cout << "We're sorry. \nThe radius must be a positive number.\n"
				 << "Rerun the program and try again.\n"
				 << endl;
		}
		else
		{
			Area = PI * pow(Radius, 2);

			cout << "The area of the circle is "
				 << Area << endl;
		}
		break;

	case 2:
		float Width, Length;

		cout << "What is the length? " << endl;
		cin >> Length;

		if (Length > 0)
		{
			cout << "What is the width? " << endl;
			cin >> Width;

			if (Width > 0) 
			{
				Area = Length * Width;
				cout << "The area of rectangle is "
					 << Area
					 << endl;
			}
			else
			{
				cout << "\nWe're sorry. \nWidth must be greater than 0."
				<< endl;
				cout << "Rerun the program and try again." << endl;
			}
		}
		else
		{
			cout << "\nWe're sorry. \nLength must be greater than 0." << endl;
			cout << "Rerun the program the program and try again." << endl;
		}
		break;

	case 3:
		float Height,
			  Base;
		cout << "What is the base? ";
		cin >> Base;

		if (Base > 0)
		{
			cout << "What is the height? ";
			cin >> Height;

			if (Height > 0)
			{
				Area = (Base * Height) * 0.5;
				cout << "Area of the triangle is "
					 << Area
					 << endl;
			}
			else
			{
				cout << "\nWe're sorry. \nHeight must be greater than 0. \n"
					 << "Rerun the program and try again"
					 << endl;
			}
		}
		else
		{
			cout << "\nWe're sorry. \nBase length must be greater than 0.\n"
				 << "Rerun the program and try again." << endl;
		}
		break;
	case 4:
		cout << "Good-bye." << endl;
		break;
	default:
		cout << "We're sorry. \nYour choice must be between 1 and 4.\n"
			 << "Rerun the program and try again."
			 << endl;
		break;
	}

	cout << endl;

	return 0;
}

