/*
file name: Chapter3 problem2.cpp
programmer: Chris Maxey
date: 03/8/2026
Description:create a math tutor that helps a student practice addition problems. 
The program should let the student practice adding the numbers then check the correct answer.
*/

#include <iostream>
using namespace std;

int main()
{
    int num1;
    int num2;
    int answer;

    // introduction
    cout << "Welcome to the Math Tutor Program!" << endl;
    cout << "Please enter two numbers to practice addition." << endl;

    // get numbers from user
    cout << "Enter the first number: ";
    cin >> num1;

    cout << "Enter the second number: ";
    cin >> num2;

    // calculate answer
    answer = num1 + num2;

    // display the problem
    cout << endl;
    cout << num1 << " + " << num2 << " = ?" << endl;

    // pause before showing answer
    cout << "Press Enter to see the answer...";
    cin.ignore();
    cin.get();

    // show the correct answer
    cout << num1 << " + " << num2 << " = " << answer << endl;

    return 0;
}