#include <iostream>
using namespace std;
int main() {
    // Input: 28; 32; 37; 24; 33
    // Output: Gia tri trung binh - average
    // Process:
    // B1: Khai bao cac bien
    double n1, n2, n3, n4, n5, sum, average;
    // B2: Gan gia tri
    n1 = 28;
    n2 = 32;
    n3 = 37;
    n4 = 24;
    n5 = 33;
    // B3: Tinh tong 5 so
    sum = n1 + n2 + n3 + n4 + n5;
    // B4: Tinh gia tri trung binh
    average = sum / 5;
    // B5: In ra ket qua
    cout << "Average: " << average << endl;
    return 0;
}
