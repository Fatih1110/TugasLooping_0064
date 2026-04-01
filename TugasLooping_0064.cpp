#include <iostream>
#include <limits>

using namespace std;

// =================================================================
// 1. DEKLARASI VARIABEL GLOBAL
// =================================================================
int targetAngka;
int pilihanMenu = -1;

// =================================================================
// 2. FUNGSI LOGIKA MATEMATIKA (Mengembalikan True/False)
// =================================================================
bool isBilanganPrima(int n) {
    if (n < 2) return false; // 0, 1, dan negatif bukan prima
    
    int pembagi = 2;
    // Mengecek pembagi menggunakan while loop
    while (pembagi * pembagi <= n) {
        if (n % pembagi == 0) return false;
        pembagi++;
    }
    return true;
}

bool isDeretFibonacci(int n) {
    if (n < 0) return false; // Deret Fibonacci tidak memiliki angka negatif
    
    int angkaKiri = 0;
    int angkaKanan = 1;
    
    // Mengecek deret menggunakan while loop
    while (angkaKiri <= n) {
        if (angkaKiri == n) return true;
        
        // Proses geser dan jumlahkan
        int angkaSelanjutnya = angkaKiri + angkaKanan;
        angkaKiri = angkaKanan;
        angkaKanan = angkaSelanjutnya;
    }
    return false;
}

// =================================================================
// 3. PROSEDUR ANTARMUKA (Input, Output, & Menu)
// =================================================================
void tampilkanMenuUtama() {
    cout << "\n=========================================\n";
    cout << "        ALGORITMA CEK BILANGAN           \n";
    cout << "=========================================\n";
    cout << " [1] Cek Bilangan Prima\n";
    cout << " [2] Cek Deret Fibonacci\n";
    cout << " [3] Keluar Aplikasi\n";
    cout << "-----------------------------------------\n";
    cout << " Masukkan pilihan Anda (1/2/3): ";
}

void mintaInputAngka() {
    cout << "\n Masukkan angka yang ingin diperiksa: ";
    cin >> targetAngka;
}

void cetakHasilPrima() {
    cout << " -> HASIL: " << targetAngka << (isBilanganPrima(targetAngka) 
        ? " adalah BILANGAN PRIMA.\n" 
        : " BUKAN bilangan prima.\n");
}

void cetakHasilFibonacci() {
    cout << " -> HASIL: " << targetAngka << (isDeretFibonacci(targetAngka) 
        ? " TERMASUK dalam deret Fibonacci.\n" 
        : " TIDAK TERMASUK deret Fibonacci.\n");
}

// Prosedur khusus untuk menangani jika user memasukkan huruf, bukan angka
void tanganiErrorInput() {
    cin.clear(); // Menghapus bendera error pada cin
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Membuang input huruf yang nyangkut
    cout << "\n [!] PERINGATAN: Input tidak valid. Harap masukkan ANGKA.\n";
}

// =================================================================
// 4. FUNGSI UTAMA (Main Controller)
// =================================================================
int main() {
    while (pilihanMenu != 3) {
        tampilkanMenuUtama();
        cin >> pilihanMenu;
        
        // Pengecekan keamanan: Jika input gagal (karena user mengetik huruf)
        if (cin.fail()) {
            tanganiErrorInput();
            continue; // Langsung ulangi loop dari awal
        }

        switch (pilihanMenu) {
            case 1:
                mintaInputAngka();
                if (cin.fail()) { 
                    tanganiErrorInput(); 
                    break; 
                } 
                // Aman dari input huruf
                cetakHasilPrima();
                break;
                
            case 2:
                mintaInputAngka();
                if (cin.fail()) { 
                    tanganiErrorInput(); 
                    break; 
                } 
                // Aman dari input huruf
                cetakHasilFibonacci();
                break;
                
            case 3:
                cout << "\n Menutup Program Pengecekan. Terima kasih!\n";
                break;
                
            default:
                cout << "\n [!] PERINGATAN: Pilihan menu tidak tersedia.\n";
                break;
        }
    }
    return 0;
}