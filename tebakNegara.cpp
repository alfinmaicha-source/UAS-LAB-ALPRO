#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <cctype>
using namespace std;
 
struct Negara {
    string nama;
    string petunjuk;
};
 
int main() {
    Negara soal[10] = {
        {"indonesia", "Negara kepulauan terbesar, ibukota Jakarta"},
        {"jepang",    "Negara matahari terbit, ibukota Tokyo"},
        {"mesir",     "Punya piramida dan sungai Nil"},
        {"brasil",    "Negara terbesar di Amerika Selatan"},
        {"italia",    "Bentuknya seperti sepatu bot, ibukota Roma"},
        {"india",     "Punya bangunan Taj Mahal"},
        {"australia", "Negara sekaligus benua, ada kanguru"},
        {"kanada",    "Bendera ada daun maple, ibukota Ottawa"},
        {"korea",     "Negara asal K-Pop, ibukota Seoul"},
        {"prancis",   "Punya menara Eiffel, ibukota Paris"}
    };
 
    srand(time(0));
    int skor = 0;
    int jumlahSoal = 5;
 
    for (int i = 0; i < jumlahSoal; i++) {
        int idx = rand() % 10;
        cout << "\nSoal " << (i + 1) << ": " << soal[idx].petunjuk << "\n";
        cout << "Tebak negara: ";
        string jawab;
        cin >> jawab;
        for (int j = 0; j < jawab.size(); j++)   // ubah ke huruf kecil
            jawab[j] = tolower(jawab[j]);
        if (jawab == soal[idx].nama) {
            cout << "Benar!\n";
            skor += 20;
        } else {
            cout << "Salah. Jawabannya: " << soal[idx].nama << "\n";
        }
    }
 
    cout << "\nSkor akhir: " << skor << " / 100\n";
    return 0;
}