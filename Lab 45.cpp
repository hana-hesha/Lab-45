//File Name: Lab 45
//Author: Eng. Hana Hesham
//Version: 1
//purpose: program in C++ to search for a number in an array
//Date: 8/9


#include <iostream>
using namespace std;

int main() {
    int arr[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int num, int counter = 0; 

    cout << "Enter the number to search: ";
    cin >> num;

    for (int i = 0; i < 10; i++) {
        if (arr[i] == num) {
            cout << "Your number at index: " << i << endl;
            counter++;
        }
    }

    if (counter == 0) {
        cout << "Number not found in the array." << endl;
    }

    return 0;
}
