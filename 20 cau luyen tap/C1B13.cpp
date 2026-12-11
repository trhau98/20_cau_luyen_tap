#include <iostream>
using namespace std;
int main() {
    // Input: 14.95 (chi phi); 0.35 (ty le loi nhuan)
    // Output: Gia ban bo mach - sellingPrice
    // Process:
    // B1: Khai bao cac bien
    double cost, profitPercent, profitAmount, sellingPrice;
    // B2: Gan gia tri
    cost = 14.95;
    profitPercent = 0.35;
    // B3: Tinh tien loi nhuan
    profitAmount = cost * profitPercent;
    // B4: Tinh gia ban
    sellingPrice = cost + profitAmount;
    // B5: In ra ket qua
    cout << "Selling Price: $" << sellingPrice << endl;
    return 0;
}
