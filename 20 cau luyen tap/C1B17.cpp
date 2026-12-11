#include <iostream>
using namespace std;
int main() {
    // Input: 750 (co phieu); 35.00 (USD/co phieu); 0.02 (hoa hong 2%)
    // Output: Tien co phieu, tien hoa hong, tong thanh toan - totalPaid
    // Process:
    // B1: Khai bao cac bien
    int shares;
    double pricePerShare, percentCommission, stockCost, commission, totalPaid;
    // B2: Gan gia tri
    shares = 750;
    pricePerShare = 35.00;
    percentCommission = 0.02;
    // B3: Tinh tien mua co phieu
    stockCost = shares * pricePerShare;
    // B4: Tinh tien hoa hong
    commission = stockCost * percentCommission;
    //B5: Tinh tong so tien thanh toan
    totalPaid = stockCost + commission;
    // B6: In ra ket qua
    cout << "Stock Cost: $" << stockCost << endl;
    cout << "Commission: $" << commission << endl;
    cout << "Total Paid: $" << totalPaid << endl;
    return 0;
}
