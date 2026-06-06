#ifndef TEBAKKATA_H
#define TEBAKKATA_H

#include <iostream>
#include <string>
using namespace std;

struct KataGame
{
    string kata;
    string tampil;
    int nyawa;
};

void tampilkan(KataGame *g, char salah[], int jumlahSalah);
void prosesTebakan(KataGame *g, char huruf, char salah[], int &jumlahSalah);

#endif