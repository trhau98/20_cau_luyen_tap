#include <iostream>
using namespace std;
int main() {
    // Input: 0.58; 8.6 (trieu do)
    // Output: Doanh thu phong East Coast - eastCoastSales
    // Process:
    // B1: Khai bao 3 bien
    double percentEastCoast, totalSales, eastCoastSales;
    // B2: Gan gia tri
    percentEastCoast = 0.58;
    totalSales = 8.6;
    // B3: Tinh doanh thu phong East Coast
    eastCoastSales = totalSales * percentEastCoast;
    // B4: In ra ket qua
    cout << "East Coast Sales: " << eastCoastSales << " million $" << endl;
    return 0;
}
