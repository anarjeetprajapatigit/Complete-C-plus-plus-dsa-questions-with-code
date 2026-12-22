/*
Input length and breadth and calculate the
perimeter of a rectangle.
*/

#include <iostream>
using namespace std;

int main(){
	double a;
	double b;
	 
	
	cout<<"Enter lenght : ";
	cin>>a;//-->>input
	cout<<"Enter breadth : ";
	cin>>b;//-->>input
	
	double c = a+b;//-->>add
	
	cout<<"perimeter of a rectangle = "<<2*c<<endl;
	return 0;
	
 }