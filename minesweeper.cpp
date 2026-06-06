#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

class Minesweeper
{
private:
    int n;
    char papan[10][10];
    bool buka[10][10];

public:

    void mulai()
    {
        cout<<"Ukuran papan : ";
        cin>>n;

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                papan[i][j]='-';
                buka[i][j]=false;
            }
        }

        int bom;

        cout<<"Jumlah bom : ";
        cin>>bom;

        srand(time(0));

        for(int k=0;k<bom;k++)
        {
            int r=rand()%n;
            int c=rand()%n;

            if(papan[r][c]=='B')
                k--;
            else
                papan[r][c]='B';
        }

        mainGame();
    }

    void tampil()
    {
        cout<<endl;

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(buka[i][j])
                    cout<<papan[i][j]<<" ";
                else
                    cout<<"* ";
            }

            cout<<endl;
        }
    }

    void mainGame()
    {
        while(true)
        {
            tampil();

            int r,c;

            cout<<"\nBaris : ";
            cin>>r;

            cout<<"Kolom : ";
            cin>>c;

            r--;
            c--;

            buka[r][c]=true;

            if(papan[r][c]=='B')
            {
                cout<<"\nGAME OVER\n";
                break;
            }

            cout<<"\nAMAN\n";
        }
    }
};

int main()
{
    Minesweeper game;
    game.mulai();

    return 0;
}