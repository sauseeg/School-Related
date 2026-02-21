#include <iostream>
#include <string.h>
using namespace std;

// Function to get a valid integer input
int getValidInt() {

    // TO-DO: Write your code here
    //
    //
    int id;
    cin>>id;
    while (cin.fail()){
        cin.clear();
        cin.ignore(50,'\n');
        cout<<"Invalid Input! Please enter an integer: ";
        cin>>id;
    }
    cin.ignore(50,'\n');
    return id;

}

// Function to get a valid float input
float getValidFloat() {

    // TO-DO: Write your code here
    //
    //
    float mark;
    cin>>mark;
    while (cin.fail()){
        cin.clear();
        cin.ignore(50,'\n');
        cout<<"Invalid Input! Please enter a valid float number: ";
        cin>>mark;
    }
    cin.ignore(50,'\n');
    return mark;

}

int main() {
    char name[50];  // Student name
    int studentID;  // Student ID
    float mathMark; // Math mark

    while (true) {
        // Get student name
        cout << "Enter student name (or enter '#' to exit): ";
        cin.getline(name, 50);

        // Check if user wants to exit
        if (strcmp(name, "#") == 0) {
            break;
        }

        // Get student ID
        cout << "Enter student ID (integer): ";
        studentID = getValidInt();

        // Get math mark
        cout << "Enter math mark (float): ";
        mathMark = getValidFloat();

        // Display student information
        cout << "\nStudent Information:\n";
        cout << "Name: " << name << endl;
        cout << "Student ID: " << studentID << endl;
        cout << "Math Mark: " << mathMark << endl;
        cout << "-------------------------\n";
    }

    cout << "Program exited successfully." << endl;
    return 0;
}
