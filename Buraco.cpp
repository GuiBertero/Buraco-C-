#include <iostream>
#include <vector>
#include <algorithm>
#include <ctime>
#include <locale.h>

using namespace std;

int main()
{
    setlocale(LC_ALL, "");

    string baralho[2][52];

    for (int b = 0; b < 2; b++) 
    {
        int index = 0;

        for (int naipe = 1; naipe <= 4; naipe++)
        {
            for (int num = 1; num <= 13; num++)
            {
                string carta = "";

                carta += to_string(naipe) + "-";

                if (num < 10)
                    carta += "0";

                carta += to_string(num) + "-";

                carta += to_string(b + 1);

                baralho[b][index] = carta;
                index++;
            }
        }
    }

    vector<string> monte;

    for (int b = 0; b < 2; b++)
    {
        for (int c = 0; c < 52; c++)
        {
            monte.push_back(baralho[b][c]);
        }
    }

    srand(time(0));
    random_shuffle(monte.begin(), monte.end());

    // mao[j][c]
    string mao[4][11];

    int pos = 0;

    for (int j = 0; j < 4; j++)
    {
        for (int c = 0; c < 11; c++)
        {
            mao[j][c] = monte[pos];
            pos++;
        }
    }

    for (int j = 0; j < 4; j++)
    {
        cout << "\nJogador " << j + 1 << ":\n";

        for (int c = 0; c < 11; c++)
        {
            cout << mao[j][c] << "  ";
        }
        cout << endl;
    }

    return 0;
}