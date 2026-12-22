
/*
Input total seconds and convert them into 
hours, minutes and seconds.
*/

#include <iostream>
using namespace std;

int main(){
    int a;
    int min = 60;
    int hour = 60*60;//-->>3600 seconds in an hour
    
    cout << "Enter second : ";
    cin >> a;
    
    int h = a / hour;//-->> whole hours
    int m = (a % hour) / min; //-->> remaining whole minutes
    int s = a % min;//-->> remaining seconds
    
    cout << "hours = " << h << endl;
    cout << "minutes = " << m << endl;
    cout << "seconds = " << s << endl;
    
    return 0;
}