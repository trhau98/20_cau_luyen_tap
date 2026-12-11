#include <iostream>
using namespace std;
int main() {
    // Input: Cac kieu du lieu char, int, float, double
    // Output: Kich thuoc (byte) cua tung kieu du lieu
    // Process:
    // B1: Khai bao 4 bien luu kich thuoc
    int sizeChar, sizeInt, sizeFloat, sizeDouble;
    // B2: Tinh kich thuoc tung kieu bang toan tu sizeof
    sizeChar = sizeof(char);
    sizeInt = sizeof(int);
    sizeFloat = sizeof(float);
    sizeDouble = sizeof(double);
    // B3: In ra ket qua
    cout << "Size of char: " << sizeChar << " byte" << endl;
    cout << "Size of int: " << sizeInt << " bytes" << endl;
    cout << "Size of float: " << sizeFloat << " bytes" << endl;
    cout << "Size of double: " << sizeDouble << " bytes" << endl;
    return 0;
}
