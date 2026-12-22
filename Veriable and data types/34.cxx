/*
Input distance in kilometers and convert it
into meters, centimeters and millimeters.
*/

#include <iostream>
using namespace std;

int main(){
	int a;
	
	cout<<"Enter distance in kilometers : ";
	cin>>a;//-->>input
	
	//calculation
	cout<<a<<" "<<"kilometers = "<<a*1000<<" "<<"meter"<<endl;
	cout<<a<<" "<<"kilometers = "<<a*100000<<" "<<"centimeters"<<endl;
	cout<<a<<" "<<"kilometers = "<<a*1000000<<" "<<"millimeters"<<endl;
	
	return 0;
	
}