#include <iostream>
using namespace std;
int main() {
    // Input: 20 (gallon); 23.5 (mpg thanh pho); 28.9 (mpg cao toc)
    // Output: Quang duong trong thanh pho va tren cao toc
    // Process:
    // B1: Khai bao cac bien
    double gallons, townMpg, highwayMpg, townDistance, highwayDistance;
    // B2: Gan gia tri
    gallons = 20;
    townMpg = 23.5;
    highwayMpg = 28.9;
    // B3: Tinh quang duong di trong thanh pho
    townDistance = gallons * townMpg;
    // B4: Tinh quang duong di tren cao toc
    highwayDistance = gallons * highwayMpg;
    // B5: In ra ket qua
    cout << "Town Distance: " << townDistance << " miles" << endl;
    cout << "Highway Distance: " << highwayDistance << " miles" << endl;
    return 0;
}
