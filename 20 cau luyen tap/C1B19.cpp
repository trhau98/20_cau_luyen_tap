#include <iostream>
using namespace std;
int main() {
    // Input: 85 (NYC); 88 (Denver); 106 (Phoenix); tang 0.02 (2%)
    // Output: Nhiet do trung binh moi cua 3 thanh pho
    // Process:
    // B1: Khai bao cac bien
    double nycTemp, denverTemp, phoenixTemp, percentRise;
    double newNycTemp, newDenverTemp, newPhoenixTemp;
    // B2: Gan gia tri
    nycTemp = 85;
    denverTemp = 88;
    phoenixTemp = 106;
    percentRise = 0.02;
    // B3: Tinh nhiet do moi cho tung thanh pho
    newNycTemp = nycTemp + (nycTemp * percentRise);
    newDenverTemp = denverTemp + (denverTemp * percentRise);
    newPhoenixTemp = phoenixTemp + (phoenixTemp * percentRise);
    // B4: In ra ket qua
    cout << "New York City new temp: " << newNycTemp << " F" << endl;
    cout << "Denver new temp: " << newDenverTemp << " F" << endl;
    cout << "Phoenix new temp: " << newPhoenixTemp << " F" << endl;
    return 0;
}
