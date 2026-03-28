#include <iostream>
using namespace std;

int main() {
    float weight, height, bmi;
    cout << "Enter weight in kg: ";
    cin >> weight;
    cout << "Enter height in meters: ";
    cin >> height;

    bmi = weight / (height * height);
    cout << "Your BMI is: " << bmi << endl;

    if (bmi < 18.5) cout << "Status: Underweight" << endl;
    else if (bmi <= 24.9) cout << "Status: Normal weight" << endl;
    else cout << "Status: Overweight" << endl;

    return 0;
}