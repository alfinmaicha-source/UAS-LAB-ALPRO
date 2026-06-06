#include "tebak_kata.h"

void tampilkan(KataGame *g, char salah[], int jumlahSalah)
{
    cout << "\nKata : " << g->tampil << endl;
    cout << "Nyawa : " << g->nyawa << endl;

    cout << "Huruf salah : ";
    for(int i=0;i<jumlahSalah;i++)
        cout << salah[i] << " ";
    cout << endl;
}

void prosesTebakan(KataGame *g, char huruf, char salah[], int &jumlahSalah)
{
    bool ketemu = false;

    for(int i=0;i<g->kata.length();i++)
    {
        if(g->kata[i] == huruf)
        {
            g->tampil[i] = huruf;
            ketemu = true;
        }
    }

    if(!ketemu)
    {
        salah[jumlahSalah] = huruf;
        jumlahSalah++;
        g->nyawa--;
    }
}