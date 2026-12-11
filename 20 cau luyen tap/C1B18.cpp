#include <iostream>
using namespace std;
int main() {
    // Input: 16500 (khach khao sat); 0.15 (mua nuoc tang luc); 0.58 (thich vi cam)
    // Output: So khach mua nuoc tang luc va so khach thich vi cam
    // Process:
    // B1: Khai bao cac bien
    int totalSurveyed, energyDrinkBuyers, citrusLovers;
    double percentBuyers, percentCitrus;
    // B2: Gan gia tri
    totalSurveyed = 16500;
    percentBuyers = 0.15;
    percentCitrus = 0.58;
    / B3: Tinh so khach mua nuoc tang luc moi tuan
    energyDrinkBuyers = totalSurveyed * percentBuyers;
    // B4: Tinh so khach thich vi cam
    citrusLovers = energyDrinkBuyers * percentCitrus;
    // B5: In ra ket qua
    cout << "Energy Drink Buyers: " << energyDrinkBuyers << endl;
    cout << "Citrus Flavor Lovers: " << citrusLovers << endl;
    return 0;
}
