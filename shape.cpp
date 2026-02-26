/*
Avrey Johns
2/3/2026
Homework 3
Due 2/3/2026
Shapes 2.0: This program will calculate and display the area and perimeter of the user's chosen shape listed as a circle, triangle, or rectangle.
The program contains the appropriate mathematical formulas of the chosen shape, using if/if else/else statements.
Assumptions: User will always enter positive, non-zero values for all numerical entries.
*/

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
	char chosenShape;				   //declares variable for the chosen shape
	
	double radius, side1, side2, side3, length, width; //declares variables for the measurements inputed by the user
	double perimeterC, perimeterT, semiPT, perimeterR; //declares variables for each shape's perimeter
	double areaC, areaT, areaR;			   //declares variables for each shape's area
	const double pi = 3.14159;			
	
	cout << fixed << showpoint << setprecision(1);     //rounds calculations to one decimal place

	cout << "\nChoose a shape:\n" << "C - Circle\n" << "T - Triangle\n" << "R - Rectangle\n";  //prints shape options
	cout << "Choice: ";									   //prompts user for chosen shape
	cin >> chosenShape;									   //stores inputed shape option
	cout << "\n";
	
	if (chosenShape == 'C' || chosenShape == 'c')		//runs if chosen shape is a circle
	{
		cout << "Radius: ";			
		cin >> radius;					//stores imputed number for radius
		
		perimeterC = 2 * pi * radius;			//calculates perimeter of the circle using inputed radius
        	areaC = pi * (radius * radius);			//calculates area of the circle using inputed radius
		
		cout << "PERIMETER: " << perimeterC << endl;    //desplays calculated perimeter
		cout << "AREA: " << areaC << endl;		//displays calculated area
	}
	
	else if (chosenShape == 'T' || chosenShape == 't')	//runs if chosen shape is a triangle
	{
		cout << "Length of the Biggest side: ";	
		cin >> side1;					//stores inputed number for the biggest side
		cout << "Length of the two Smaller sides: ";    
		cin >> side2 >> side3;				//stores inputed numbers for both small sides
		
		if (side1 > side2 && side1 > side3)		//runs only if inputed smaller sides are both less than the biggest side
		{
			if (side1 <= side2 + side3)		//runs only if the biggest side is less than or equal to the two smallest sides combined
			{
				perimeterT = side1 + side2 + side3;   						//calculates perimeter of the triangle using inputed side lenths
        			semiPT = (side1 + side2 + side3) / 2;						//calculates semiperimeter of the triangle using inputed side lengths
        			areaT = sqrt(semiPT * (semiPT - side1) * (semiPT - side2) * (semiPT - side3));  //calculates area of the triangle using inputed lengths and calculated semiperimeter
				
				cout << "PERAMITER: " << perimeterT << endl;					//displays calculated perimeter
				cout << "AREA: " << areaT << endl;						//displays calculated area
			}
			
			else											//runs and displays error message when the side lengths do not form a triangle
			{
				cout << "It is impossible for the side lengths of " << side1 << " " << side2 << " " << " and " << side3 << " to form the sides of a triangle.\n" << endl;
			}
		}
		
		else						    //runs and displays error message when user does not enter the biggest side length first
		{
			cout << "Invalid enteries, make sure you enter the biggest side value first.\n";
		}
	}
	
	else if (chosenShape == 'R' || chosenShape == 'r')	    //runs if chosen shape is a rectangle
	{							    
		cout << "Length: ";				    
		cin >> length;					    //stores inputed number for the length
		cout << "Width: ";				    
		cin >> width;					    //stores inputed number for the width
		  						    
		perimeterR = 2 * (length + width);		    //calculates perimeter of rectangle using inputed length and width
        	areaR = length * width;				    //calculates area of rectangle using inputed length and width
								    
		cout << "PERIMETER: " << perimeterR << endl;	    //displays calculated perimeter
		cout << "AREA: " << areaR << endl;		    //displays calculated area
	}
	
	else
	{
		cout << "Invalid menu choice. Exiting program.\n";  //displays error message when user does not input a choice from the given menu
	}	
	
	return 0;
}
