/*
Input product price and discount percentage, then calculate the final price.
*/

#include <iostream>
using namespace std;

int main(){
	double a;
	double b;
	
	cout<<"Enter product price(₹) : ";
	cin>>a;//-->>input 
	cout<<"Enter discount percentage(%) : ";
	cin>>b;//-->>input
	
	double val= b/100;//-->>% ki value
	double d=a*val;//-->>discount calculate
	
	cout<<"final price = "<<a-d<<endl;//-->>final price
	
	return 0;
	
}