#include <cstdlib>
#include <ctime>
#include "tebak_kata.h"

int main()
{
    srand(time(0));

    string daftar[15] = {
        "komputer","algoritma","pointer",
        "array","vector","kampus",
        "semester","program","internet",
        "keyboard","monitor","mouse",
        "printer","coding","database"
    };

    char lagi;

    do
    {
        KataGame game;

        game.kata = daftar[rand()%15];
        game.tampil = string(game.kata.length(), '_');

        int pilih;

        cout<<"1. Easy\n";
        cout<<"2. Medium\n";
        cout<<"3. Hard\n";
        cout<<"Pilih : ";
        cin>>pilih;

        if(pilih==1)
            game.nyawa=8;
        else if(pilih==2)
            game.nyawa=6;
        else
            game.nyawa=4;

        char salah[26];
        int jumlahSalah=0;

        while(game.nyawa>0 && game.tampil!=game.kata)
        {
            tampilkan(&game,salah,jumlahSalah);

            char huruf;
            cout<<"Tebak huruf : ";
            cin>>huruf;

            prosesTebakan(&game,huruf,salah,jumlahSalah);
        }

        if(game.tampil==game.kata)
            cout<<"\nMENANG!\n";
        else
            cout<<"\nKALAH!\nKata : "<<game.kata<<endl;

        cout<<"\nMain lagi? (Y/N) : ";
        cin>>lagi;

    }while(lagi=='Y'||lagi=='y');

    return 0;
}