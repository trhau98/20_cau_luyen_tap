#include <iostream>
using namespace std;
int main() {
    // Input: 15 (gallon); 375 (dam)
    // Output: So dam tren moi gallon - mpg
    // Process:
    // B1: Khai bao 3 bien
    double gallons, miles, mpg;
    // B2: Gan gia tri
    gallons = 15;
    miles = 375;
    // B3: Tinh so dam tren moi gallon
    mpg = miles / gallons;
    // B4: In ra ket qua
    cout << "Miles per gallon (MPG): " << mpg << endl;
    return 0;
}
