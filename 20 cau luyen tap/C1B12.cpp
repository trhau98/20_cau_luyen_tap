#include <iostream>
using namespace std;
int main() {
    // Input: 43560 (feet vuong/mau); 391876 (feet vuong)
    // Output: So mau dat - acres
    // Process:
    // B1: Khai bao 3 bien
    double sqFeetPerAcre, totalSqFeet, acres;
    // B2: Gan gia tri
    sqFeetPerAcre = 43560;
    totalSqFeet = 391876;
    // B3: Tinh so mau dat
    acres = totalSqFeet / sqFeetPerAcre;
    // B4: Inra ket qua
    cout << "Number of acres: " << acres << endl;
    return 0;
}
