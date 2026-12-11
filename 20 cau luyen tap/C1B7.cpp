#include <iostream>
using namespace std;
int main() {
    // Input: 1.5 (mm/nam); moc thoi gian: 5, 7, 10 nam
    // Output: Muc nuoc bien tang sau 5, 7, 10 nam
    // Process:
    // B1: Khai bao cac bien
    double riseRate, rise5Years, rise7Years, rise10Years;
    // B2: Gan gia tri
    riseRate = 1.5;
    // B3: Tinh muc nuoc bien tang sau 5 nam
    rise5Years = riseRate * 5;
    // B4: Tinh muc nuoc bien tang sau 7 nam
    rise7Years = riseRate * 7;
    // B5: Tinh muc nuoc bien tang sau 10 nam
    rise10Years = riseRate * 10;
    // B6: In ra ket qua
    cout << "After 5 years: " << rise5Years << " mm" << endl;
    cout << "After 7 years: " << rise7Years << " mm" << endl;
    cout << "After 10 years: " << rise10Years << " mm" << endl;
    return 0;
}
