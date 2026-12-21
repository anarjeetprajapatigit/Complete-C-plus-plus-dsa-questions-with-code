
/*
Input the radius of a circle and calculate its area and circumference.
*/
#include <iostream>
using namespace std;

int main(){
    int r;
    
    cout << "Enter radius : ";
    cin >> r;//-->>input
    
    double pai = 3.14159;
    
    // Calculate and display area
    cout << "circle area = " << pai * r * r << endl;
    
    // Calculate and display circumference (C = 2 * π * r)
    cout << "circle circumference = " << 2 * pai * r << endl;
    
    return 0;
}