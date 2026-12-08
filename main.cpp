#include <iostream>
using namespace std;

// Fungsi untuk menampilkan menu
void tampilkanMenu() {
    cout << "==============================" << endl;
    cout << "   PEMESANAN TIKET BUS" << endl;
    cout << "==============================" << endl;
    cout << "1. Malang - Surabaya   Rp 35.000" << endl;
    cout << "2. Malang - Pasuruan  Rp 20.000" << endl;
    cout << "3. Malang - Jombang   Rp 25.000" << endl;
    cout << "==============================" << endl;
}

// Fungsi untuk menghitung total harga
int hitungTotal(int harga, int jumlah) {
    return harga * jumlah;
}

// Fungsi untuk mencetak tiket
void cetakTiket(string tujuan, int harga, int jumlah, int total) {
    cout << endl;
    cout << "========== TIKET BUS ==========" << endl;
    cout << "Tujuan          : " << tujuan << endl;
    cout << "Harga Tiket     : Rp " << harga << endl;
    cout << "Jumlah Penumpang: " << jumlah << " orang" << endl;
    cout << "Total Bayar     : Rp " << total << endl;
    cout << "===============================" << endl;
    cout << "Terima kasih! Selamat jalan!" << endl;
}

int main() {
    int pilihan, jumlah, harga = 0;
    string tujuan = "";

    tampilkanMenu();

    cout << "Tekan 1 / 2 / 3 : ";
    cin >> pilihan;

    if (pilihan == 1) {
        tujuan = "Malang - Surabaya";
        harga = 35000;
    } else if (pilihan == 2) {
        tujuan = "Malang - Pasuruan";
        harga = 20000;
    } else if (pilihan == 3) {
        tujuan = "Malang - Jombang";
        harga = 25000;
    } else {
        cout << "Pilihan tidak ada!" << endl;
        return 0;
    }

    cout << "Jumlah Penumpang: ";
    cin >> jumlah;

    int total = hitungTotal(harga, jumlah);
    cetakTiket(tujuan, harga, jumlah, total);

    return 0;
}
