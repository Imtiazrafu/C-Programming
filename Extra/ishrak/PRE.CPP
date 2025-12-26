					
//**************************************
// Name: GANTOR RECTANGLE ANIMATION
// Description:A simple program that sketches the height and width of a rectangle
// By: Sam Giambalvo
//
//This code is copyrighted and has// limited warranties.Please see http://www.Planet-Source-Code.com/vb/scripts/ShowCode.asp?txtCodeId=12683&lngWId=3//for details.//**************************************

/*
Title - Rectangle Animation
Author - GANTOR
Version - 1
Description - A program that sketches the height and width of the user's desired values
*/
#include <iostream>
#include <stdlib.h>
// MUST be included
using namespace std;
int main()
{
double H, W, A, B;
system ("COLOR 9e");
cout << "\t\t\tGANTOR Rectangle Animation\n\n\n";
cout << "\tEnter the height of a rectangle's side: ";
H: cin >> H;
cout << "\n\n\tEnter the width of a rectangle's side: ";
W: cin >> W;
cout << ' '; // Add a space at the start (to neaten top)
 for(A=0; A!=W; A++) cout << "__"; // Top Of Rectangle
 for(A=0; A!=(H-1); A++) {cout << "\n|";// Left Side Of Rectangle
 for(B=0; B!=W; B++) cout << " ";// Create A Gap Between Sides
cout << "|";} // Right Side Of Rectangle
 cout << "\n|";// Left Side Of Bottom Of Rectangle to neaten bottom)
 for(A=0; A!=W; A++) cout << "__"; // Bottom Of Rectangle
 cout << '|'; // Right Side Of Bottom Of Rectangle (to neaten bottom)
 
 cout << "\n\n\n"; 
 
 system("PAUSE"); 
 return 0;
 }
 
 /*
To whom it may concern,
Thanks for downloading - Please rate!!
-Sam
*/ 
