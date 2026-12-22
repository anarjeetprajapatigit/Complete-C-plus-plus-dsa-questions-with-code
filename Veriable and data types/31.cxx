/*
Input two integers and perform addition, 

subtraction, multiplication and division .
*/

#include <iostream>
using namespace std;

int main(){
	int a;
	int b;
	
	cout<<"Enter first number : ";
	cin>>a;//-->>input first number 
	cout<<"Enter second number : ";
	cin>>b;//-->>input second number
	
	//calculation
	 cout<<"add(+) = "<<a+b<<endl;
	 cout<<"subtraction(-) = "<<a-b<<endl;
	 cout<<"multiplication(×) = "<<a*b<<endl;
	 cout<<"division(/) = "<<double(a/b)<<endl;
	 
	 return 0;
}