#include <iostream>
#include <string>
using namespace std;
 
struct Mobil {
    string plat;
    int jamMasuk;
};
 
Mobil daftar[20];   // array maksimal 20 mobil
int jumlah = 0;     // jumlah mobil yang sedang parkir
string petugas;
 
// fungsi pakai pointer: hasil biaya disimpan lewat alamat
void hitungBiaya(int durasi, int *biaya) {
    *biaya = durasi * 3000;   // tarif 3000 per jam
}
 
void masuk() {
    if (jumlah >= 20) {
        cout << "Parkiran penuh!\n";
        return;
    }
    cout << "Plat nomor : "; cin >> daftar[jumlah].plat;
    cout << "Jam masuk (0-23): "; cin >> daftar[jumlah].jamMasuk;
    jumlah++;
    cout << "Mobil berhasil masuk.\n";
}
 
void keluar() {
    string plat;
    int jamKeluar;
    cout << "Plat keluar : "; cin >> plat;
    cout << "Jam keluar (0-23): "; cin >> jamKeluar;
    for (int i = 0; i < jumlah; i++) {
        if (daftar[i].plat == plat) {
            int durasi = jamKeluar - daftar[i].jamMasuk;
            if (durasi < 1) durasi = 1;
            int biaya;
            hitungBiaya(durasi, &biaya);   // kirim alamat biaya
            cout << "Durasi : " << durasi << " jam\n";
            cout << "Biaya  : Rp" << biaya << "\n";
            // geser data ke kiri biar tidak ada yang bolong
            for (int j = i; j < jumlah - 1; j++)
                daftar[j] = daftar[j + 1];
            jumlah--;
            return;
        }
    }
    cout << "Mobil tidak ditemukan.\n";
}
 
void tampil() {
    cout << "\nMobil parkir (" << jumlah << "/20):\n";
    for (int i = 0; i < jumlah; i++)
        cout << "- " << daftar[i].plat << " (masuk jam " << daftar[i].jamMasuk << ")\n";
}
 
int main() {
    cout << "Nama petugas : ";
    getline(cin, petugas);
    int pil;
    do {
        cout << "\n=== PARKIR MALL PRIENAL ===\n";
        cout << "Petugas: " << petugas << "\n";
        cout << "1. Mobil Masuk\n";
        cout << "2. Mobil Keluar\n";
        cout << "3. Daftar Mobil\n";
        cout << "0. Keluar\n";
        cout << "Pilih : ";
        cin >> pil;
        if (pil == 1) masuk();
        else if (pil == 2) keluar();
        else if (pil == 3) tampil();
    } while (pil != 0);
    return 0;
}