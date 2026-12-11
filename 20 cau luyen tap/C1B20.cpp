#include <iostream>
using namespace std;
int main() {
    // Input: 340 (feet vuong/gallon); cao 6 feet; dai 100 feet; 2 lop son
    // Output: So gallon son can thiet - gallonsNeeded
    // Process:
    // B1: Khai bao cac bien
    double coveragePerGallon, height, length, totalArea, gallonsNeeded;
    int coats;
    // B2: Gan gia tri
    coveragePerGallon = 340;
    height = 6;
    length = 100;
    coats = 2;
    // B3: Tinh tong dien tich can son (2 lop)
    totalArea = height * length * coats;
    // B4: Tinh so gallon son can thiet
    gallonsNeeded = totalArea / coveragePerGallon;
    // B5: In ra ket qua
    cout << "Gallons of paint needed: " << gallonsNeeded << endl;
    return 0;
}
