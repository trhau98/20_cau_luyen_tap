#include <iostream>
using namespace std;
int main() {
    // Input: 2200.0; 26
    // Output: Tong thanh toan hang nam - annualPay
    // Process:
    // B1: Khai bao cac bien
    double payAmount, annualPay;
    int payPeriods;
    // B2: Gan gia tri
    payAmount = 2200.0;
    payPeriods = 26;
    // B3: Tinh tong thanh toan hang nam
    annualPay = payAmount * payPeriods;
    // B4: In ra ket qua
    cout << "Annual Pay: $" << annualPay << endl;
    return 0;
}
