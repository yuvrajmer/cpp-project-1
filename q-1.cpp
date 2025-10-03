#include<iostream>
using namespace std;

int main(){

    int choice;
    double hours, seconds;

    cout << "Time Converter \n";
    cout << "1. Convert Second to Hours\n";
    cout << "2. Convert Hour to Seconds\n";
    cout << "Enter your choice (Choice any one numbet into 1 or 2): "; 
    cin >> choice;

    if (choice == 1)
    {
        cout << "Enter time in Seconds: ";
        cin >> seconds;
        hours = seconds / 3600.0;
        cout << seconds << "Seconds = " << hours << " Hours" << endl;
    }
    else if (choice == 2)
    {
        cout << "Enter time in Hours: ";
        cin >> hours;
        seconds = hours * 3600.0;
        cout << hours << "Hours = " << seconds << " Seconds" << endl;
    }
    else
    {
        cout << "Invalid Choice! " << endl;
    }

    return 0;
}