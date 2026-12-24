/*
    Name: 
    Lab No: 2
    Question No: 4
    file: menu-with-function.cpp
    Date: 
*/
/*
    Hint: stoi() for converting string to int, stod() for converting string to double
    stoi() is similar to int() in Python.
    stod() is similar to float() in Python.
*/
#include <iostream>
#include <string>
using namespace std;
//function declarations
string input(string prompt); 
float areaCircle(double radius);
float areaRectangle(double length, double width);
float areaTriangle(double base, double height);

int main() {
    
    // task 1 bring the menu functionality from menu.cpp and modify it to use functions
    int choice{};
    double radius{}, length{}, width{}, base{}, height{}, area{};
    
    do{
        cout << "1.Circle" << endl;
        cout << "2.Rectangle" << endl;
        cout << "3.Triangle" << endl;
        cout << "0.Exit" << endl;
        cout << "your choice: " << endl;
        cin >> choice;

        switch(choice){
            case 1:
                    cout << "Enter the radius of the circle: " << endl;
                    cin >> radius;
                    area = areaCircle(radius);
                    cout << "The area of the circle with " << radius << " is " << area << endl;
                    break;
            case 2:
                    cout << "Enter the length of the rectangle: "<< endl;
                    cin >> length;
                    cout << "Enter the width of the rectangle: " << endl;
                    cin >> width;
                    area = areaRectangle(length, width);
                    cout << "The area of the rectangle with lenght " << length << " and width " << width << " is " << area << endl;
                    break;
            case 3:
                    cout << "Enter the base of the triangle: " << endl;
                    cin >> base;
                    cout << "Enter the height of the triangle: " << endl;
                    cin >> height;
                    area = areaTriangle(base, height);
                    cout << "The area of the triangle with base " << base << " and height " << height << " is " << area << endl;
                    break; 
            case 0:
                    cout << "Existing the program." << endl;
                    break;
            default:
                    cout << "Invalid choice" << endl;
        }
    }while(choice != 0);
    
    return 0;
}
string input(string prompt) {
    // Function to get input from the user with a prompt message
    // Display the prompt and get input from the user
    // Return the input value as a string
        string value;
        cout << prompt;
        getline(cin, value); // Get the input from the user as a string
        return value;
}
float areaCircle(double radius) {
    // Function to calculate the area of a circle given its radius
    // task 2 Calculate the area of the circle using the formula PI * radius * radius
    // Return the calculated area of the circle
    const double PI {3.14159};
    return PI * radius * radius;  
}
float areaRectangle(double length, double width) {
    // Function to calculate the area of a rectangle given its length and width
    // task 3 Calculate the area of the rectangle using the formula length * width
    // Return the calculated area of the rectangle
    return length * width;

}
float areaTriangle(double base, double height) {
    // Function to calculate the area of a triangle given its base and height
    // task 4 Calculate the area of the triangle using the formula 0.5 * base * height
    // Return the calculated area of the triangle
    return (0.5) * base * height;
}