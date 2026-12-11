#include <iostream>
using namespace std;
int main() {
    // Input: 15.59; 24.59; 6.59; 12.59; 3.59; thue 0.07
    // Output: Gia tung mon, tam tinh, tien thue, tong phai tra - total
    // Process:
    // B1: Khai bao cac bien
    double item1, item2, item3, item4, item5, percentTax, subtotal, taxAmount, total;
    // B2: Gan gia tri
    item1 = 15.59;
    item2 = 24.59;
    item3 = 6.59;
    item4 = 12.59;
    item5 = 3.59;
    percentTax = 0.07;
    // B3: Tinh tong tam tinh
    subtotal = item1 + item2 + item3 + item4 + item5;
    // B4: Tinh tien thue (7%)
    taxAmount = subtotal * percentTax;
    // B5: Tinh tong phai tra
    total = subtotal + taxAmount;
    // B6: In ra ket qua
    cout << "Item 1: $" << item1 << endl;
    cout << "Item 2: $" << item2 << endl;
    cout << "Item 3: $" << item3 << endl;
    cout << "Item 4: $" << item4 << endl;
    cout << "Item 5: $" << item5 << endl;
    cout << "Subtotal: $" << subtotal << endl;
    cout << "Tax: $" << taxAmount << endl;
    cout << "Total: $" << total << endl;
    return 0;
}
