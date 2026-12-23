/*
Input total marks and marks obtained by a
student, then calculate the percentage.
*/

#include <iostream>
using namespace std;

int main(){
    double obtained, total;

    cout << "Enter marks obtained : ";
    cin >> obtained;//-->>input
    cout << "Enter total marks : ";
    cin >> total;//-->>input

    double percentage = (obtained / total) * 100;

    cout << "Percentage : " << percentage << "%" << endl;

    return 0;
}