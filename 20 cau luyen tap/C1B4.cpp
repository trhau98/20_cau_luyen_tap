#include <iostream>
using namespace std;
int main() {
    // Input: 88.67; 0.0675; 0.20
    // Output: Chi phi bua an, tien thue, tien tip, tong hoa don - totalBill
    // Process:
    // B1: Khai bao cac bien
    double mealCost, percentTax, percentTip, taxAmount, tipAmount, totalBill;
    // B2: Gan gia tri
    mealCost = 88.67;
    percentTax = 0.0675;
    percentTip = 0.20;
    // B3: Tinh tien thue
    taxAmount = mealCost * percentTax;
    // B4: Tinh tong tien sau thue
    double subtotal = mealCost + taxAmount;
    // B5: Tinh tien tip (20% sau thue)
    tipAmount = subtotal * percentTip;
    // B6: Tinh tong hoa don
    totalBill = subtotal + tipAmount;
    // B7: In ra ket qua
    cout << "Meal Cost: $" << mealCost << endl;
    cout << "Tax Amount: $" << taxAmount << endl;
    cout << "Tip Amount: $" << tipAmount << endl;
    cout << "Total Bill: $" << totalBill << endl;
    return 0;
}
