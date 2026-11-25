#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int ReadPositiveNumber(string Massege)
{
    int Number = 0;

    do
    {
        cout << Massege << endl;
        cin >> Number;

    } while (Number <= 0);

    return Number;
}

int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From; 

    return randNum;
}

string GenerateKey()
{
    string Key;
    string Word = "";

    for(int i = 1; i <= 4; i++)
    {
        for(int j = 1; j <= 4; j++)
        {
            Word = Word + char(RandomNumber(65, 90));
        }

        if(i < 4)
        {
            Key = Key + Word + "-";
        }
        else
        {
            Key = Key + Word;
        }

        Word = "";
    }

    return Key;
}

void PrintKeys(int Number)
{ 
    int Counter = 0;
    string Key;

    for(int i = 1; i <= Number; i++)
    {
        Counter++;
        Key = GenerateKey();

        cout << "Key [" << Counter << "] : " << Key << endl;
    }   
}

int main()
{
    srand((unsigned)time(NULL));

    int Number = ReadPositiveNumber("Please enter Positive Number?");

    PrintKeys(Number);

    return 0;
}