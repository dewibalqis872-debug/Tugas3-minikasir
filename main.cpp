#include <iostream>
using namespace std;

int main() {
    string makanan[3] = {"Pecel", "Soto", "Rawon"};
    int hargaMakanan[3] = {10000, 12000, 15000};

    string minuman[2] = {"Teh", "Kopi"};
    int hargaMinuman[2] = {3000, 5000};

    int pilihMakan, pilihMinum;
    int total = 0;

    cout << "===== MINI KASIR =====" << endl;

    cout << "\nMENU MAKANAN" << endl;
    for (int i = 0; i < 3; i++) {
        cout << i + 1 << ". " << makanan[i]
             << " - Rp" << hargaMakanan[i] << endl;
    }

    cout << "\nMENU MINUMAN" << endl;
    for (int i = 0; i < 2; i++) {
        cout << i + 1 << ". " << minuman[i]
             << " - Rp" << hargaMinuman[i] << endl;
    }

    cout << "0. Tidak membeli minuman" << endl;

    cout << "\nPilih makanan (1-3): ";
    cin >> pilihMakan;

    if (pilihMakan < 1 || pilihMakan > 3) {
        cout << "Pilihan makanan tidak valid!";
        return 0;
    }

    cout << "Pilih minuman (0-2): ";
    cin >> pilihMinum;

    if (pilihMinum < 0 || pilihMinum > 2) {
        cout << "Pilihan minuman tidak valid!";
        return 0;
    }

    total = hargaMakanan[pilihMakan - 1];

    if (pilihMinum != 0) {
        total += hargaMinuman[pilihMinum - 1];
    }

    cout << "\n===== STRUK PEMBAYARAN =====" << endl;
    cout << "Makanan : " << makanan[pilihMakan - 1] << endl;

    if (pilihMinum == 0) {
        cout << "Minuman : Tidak membeli" << endl;
    } else {
        cout << "Minuman : " << minuman[pilihMinum - 1] << endl;
    }

    cout << "Total   : Rp" << total << endl;
    cout << "Terima kasih!" << endl;

    return 0;
}
