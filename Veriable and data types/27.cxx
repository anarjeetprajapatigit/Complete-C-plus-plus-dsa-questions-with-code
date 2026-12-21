/*
Input principal, rate and time, then calculate simple interest.
*/
#include <iostream>
using namespace std;

int main(){
	int p;
	int r;
	int t;
	
	cout<<"Enter principal : ";
	cin>>p;//-->>input principal
	cout<<"Enter rate(%) : ";
	cin>>r;//-->>input rate
	cout<<"Enter time : ";
	cin>>t;//-->>input time
	
	//calculate simple interest
	cout<<"simple interest = "<<p*r*t;
	return 0;
	
}