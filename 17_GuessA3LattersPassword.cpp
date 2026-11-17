#include<iostream>
#include<string>
using namespace std;

string ReadLatters()
{
    string Password;

    cout << "Enter a 3-Latters password (Capital): " << endl;
    cin >> Password;

    return Password;
}

bool GuessPassword(string Password)
{


    int Counter = 0;
    string Word = "";

    for (int i = 65; i <= 90; i++)
    {

        for (int j = 65; j <= 90; j++)
        {

            for (int t = 65; t <= 90; t++)
            {

                Counter++;
        
                Word = Word + char(i);
                Word = Word + char(j);
                Word = Word + char(t);

                cout << "Trial [" << Counter << "] : " << Word << endl;

                if (Word == Password)
                {
                    cout << "\nPassword is " << Word << endl;
                    cout << "Found after " << Counter << " Trial(S)\n";
                    
                    return true;
                }

                Word = "";
            }
        }
    }

    return false;
}

int main()
{
    GuessPassword(ReadLatters());

    return 0;
}