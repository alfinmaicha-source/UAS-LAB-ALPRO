#include <iostream>
#include <string>
using namespace std;
 
struct Barang {
    string kode;
    string nama;
    int harga;
    int stok;
};
 
Barang data[100];   // array maksimal 100 barang
int jumlah = 0;     // jumlah barang sekarang
 
// fungsi pakai pointer untuk ubah stok lewat alamat
void ubahStok(int *stok, int nilaiBaru) {
    *stok = nilaiBaru;
}
 
void tambah() {
    Barang b;
    cout << "Kode  : "; cin >> b.kode;
    cout << "Nama  : "; cin >> b.nama;
    cout << "Harga : "; cin >> b.harga;
    cout << "Stok  : "; cin >> b.stok;
    if (b.harga < 0 || b.stok < 0) {      // validasi
        cout << "Harga/stok tidak boleh negatif!\n";
        return;
    }
    data[jumlah] = b;
    jumlah++;
    cout << "Barang ditambahkan.\n";
}
 
void tampil() {
    cout << "\nDaftar Barang:\n";
    for (int i = 0; i < jumlah; i++)
        cout << data[i].kode << " | " << data[i].nama
             << " | Rp" << data[i].harga << " | stok " << data[i].stok << "\n";
}
 
void termahal() {
    if (jumlah == 0) { cout << "Data kosong.\n"; return; }
    int idx = 0;
    for (int i = 1; i < jumlah; i++)
        if (data[i].harga > data[idx].harga) idx = i;
    cout << "Termahal: " << data[idx].nama << " (Rp" << data[idx].harga << ")\n";
}
 
void totalNilai() {
    int total = 0;
    for (int i = 0; i < jumlah; i++)
        total += data[i].harga * data[i].stok;
    cout << "Total nilai inventaris: Rp" << total << "\n";
}
 
void restock() {
    cout << "Barang perlu restock (stok < 5):\n";
    for (int i = 0; i < jumlah; i++)
        if (data[i].stok < 5)
            cout << "- " << data[i].nama << " (stok " << data[i].stok << ")\n";
}
 
void updateStok() {
    string kode;
    cout << "Kode barang: "; cin >> kode;
    for (int i = 0; i < jumlah; i++) {
        if (data[i].kode == kode) {
            int s;
            cout << "Stok baru: "; cin >> s;
            if (s < 0) { cout << "Tidak boleh negatif!\n"; return; }
            ubahStok(&data[i].stok, s);   // kirim alamat stok
            cout << "Stok diupdate.\n";
            return;
        }
    }
    cout << "Barang tidak ditemukan.\n";
}
 
int main() {
    int pil;
    do {
        cout << "\n=== INVENTARIS TOKO ===\n";
        cout << "1. Tambah Barang\n";
        cout << "2. Tampil Semua\n";
        cout << "3. Cari Termahal\n";
        cout << "4. Total Nilai\n";
        cout << "5. Cek Restock (<5)\n";
        cout << "6. Update Stok\n";
        cout << "0. Keluar\n";
        cout << "Pilih : ";
        cin >> pil;
        if (pil == 1) tambah();
        else if (pil == 2) tampil();
        else if (pil == 3) termahal();
        else if (pil == 4) totalNilai();
        else if (pil == 5) restock();
        else if (pil == 6) updateStok();
    } while (pil != 0);
    return 0;
}