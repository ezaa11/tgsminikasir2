
#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama;
    int pilihan, jumlah, harga, total, bayar;

    cout << "================================\n";
    cout << "        MINI KASIR C++          \n";
    cout << "================================\n";

    cout << "Nama Pelanggan : ";
    getline(cin, nama);

    cout << "\nDAFTAR MENU\n";
    cout << "1. Soto  - Rp15000\n";
    cout << "2. Rawon - Rp20000\n";

    cout << "\nPilih Menu : ";
    cin >> pilihan;

    if (pilihan == 1) {
        harga = 15000;
        cout << "Menu : Soto\n";
    }
    else if (pilihan == 2) {
        harga = 20000;
        cout << "Menu : Rawon\n";
    }
    else {
        cout << "Menu tidak tersedia!\n";
        return 0;
    }

    cout << "Jumlah Beli : ";
    cin >> jumlah;

    if (jumlah <= 0) {
        cout << "Jumlah tidak valid!\n";
        return 0;
    }

    total = harga * jumlah;

    cout << "\n================================\n";
    cout << "          STRUK KASIR           \n";
    cout << "================================\n";
    cout << "Nama       : " << nama << endl;
    cout << "Harga      : Rp" << harga << endl;
    cout << "Jumlah     : " << jumlah << endl;
    cout << "Total      : Rp" << total << endl;

    cout << "Bayar      : Rp";
    cin >> bayar;

    if (bayar < total) {
        cout << "Uang kurang: Rp"
             << total - bayar << endl;
    }
    else {
        cout << "Kembalian  : Rp"
             << bayar - total << endl;
        cout << "Terima kasih!\n";
    }

    cout << "================================\n";

    return 0;
}
