// workbench.cpp : This file contains the 'main' function. Program execution begins and ends there.
// file name: MinMax.cpp
// programer name: Shaun
// date: 10/05/2025


#include <iostream>
using namespace std;

void getInput(double& num1, double& num2);
void findSmallerAndLarger(double num1, double num2, double& smaller, double& larger);
void displayResults(double smaller, double larger);

int main()
{
    double num1, num2, smaller, larger;

    getInput(num1, num2);

    findSmallerAndLarger(num1, num2, smaller, larger);

    displayResults(smaller, larger);

    return 0;
}

void getInput(double& num1, double& num2) {
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
}

void findSmallerAndLarger(double num1, double num2, double& smaller, double& larger) {
    smaller = (num1 < num2) ? num1 : num2;
    larger = (num1 > num2) ? num1 : num2;
}

void displayResults(double smaller, double larger) {
    cout << "\nThe smaller number is: " << smaller << endl;
    cout << "The larger number is: " << larger << endl;
}