#include <iostream>
using namespace std;

int main() {
    string namaBuah[5] = {"Melon", "Jeruk", "Pisang", "Mangga", "Sawo"};
    int harga[5] = {10000, 8000, 6500, 13000, 6000}; 

    int jumlahBuah[5][4] = {
        {5, 6, 4, 7},   // Melon (kg)
        {8, 7, 6, 9},   // Jeruk (kg)
        {10, 12, 11, 9},// Pisang (kg)
        {4, 5, 6, 3},   // Mangga (kg)
        {7, 6, 8, 7} };  // Sawo (kg)

    cout << "Data Penjualan Toko Buah\n";
    for (int i = 0; i < 5; i++) {
        int totalKg = 0;
        for (int j = 0; j < 4; j++) {
            totalKg += jumlahBuah[i][j]; }
            
        double pendapatan = totalKg * harga[i];

        cout << "\nNama Buah     : " << namaBuah[i] << endl;
        cout << "Harga per Kg  : Rp" << harga[i] << endl;
        cout << "Hari 1        : " << jumlahBuah[i][0] << " kg" << endl;
        cout << "Hari 2        : " << jumlahBuah[i][1] << " kg" << endl;
        cout << "Hari 3        : " << jumlahBuah[i][2] << " kg" << endl;
        cout << "Hari 4        : " << jumlahBuah[i][3] << " kg" << endl;
        cout << "Total (kg)    : " << totalKg << " kg" << endl;
        cout << "Pendapatan    : Rp" << pendapatan << endl;
        cout << "\n"; }

    return 0;
}