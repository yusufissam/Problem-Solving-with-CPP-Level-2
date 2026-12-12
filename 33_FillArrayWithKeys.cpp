#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

// My Solution 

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

string GenerateWord()
{
    string Word = "";

    for(int j = 1; j <= 4; j++)
    {
        Word = Word + char(RandomNumber(65, 90));
    }

    return Word;
}

string GenerateKey()
{
    string Key;
    string Word = "";

    for(int i = 1; i <= 4; i++)
    {
        Word = GenerateWord();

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

void FillArrayWithKeys(string arrKeys[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        arrKeys[i] = GenerateKey();
    }
}

void PrintKeys(string arrKeys[100], int Number)
{ 
    string Key;

    for(int i = 0; i < Number; i++)
    {
        
        Key = GenerateKey();

        cout << "Array [" << i << "] : " << arrKeys[i] << endl;
    }   
}

int main()
{
    srand((unsigned)time(NULL));

    string arrKeys[100];

    int Number = ReadPositiveNumber("Please enter Positive Number?");

    FillArrayWithKeys(arrKeys, Number);

    cout << "\nArray elements:\n";
    PrintKeys(arrKeys, Number);

    return 0;
}