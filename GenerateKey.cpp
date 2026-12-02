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

//Abu-Hadhoud's Solution (Understood and Rewritten by Me)



/*enum enCharType { SamllLetter = 1, CapitalLetter = 2, SpecialCharacter = 3, Digit = 4 };

int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

char GetRandomCharacter(enCharType CharType)
{
    switch (CharType)
    {
        case enCharType::SamllLetter:
        {
            return char(RandomNumber(97, 122));
            break;
        }
        case enCharType::CapitalLetter:
        {
            return char(RandomNumber(65, 90));
            break;
        }
        case enCharType::SpecialCharacter:
        {
            return char(RandomNumber(33, 47));
            break;
        }
        case enCharType::Digit:
        {
            return char(RandomNumber(48, 57));
            break;
        }
    }
    return '\0';
}

int ReadPositiveNumber(string Message)
{
    int Number = 0;
    do
    {
        cout << Message << endl;
        cin >> Number;
    } while (Number <= 0);
    return Number;
}

string GenerateWord(enCharType CharType, short Length)
{
    string Word;

    for (int i = 1; i <= Length; i++)
    {
        Word = Word + GetRandomCharacter(CharType);
    }
    return Word;
}

string GenerateKey()
{
    string Key = "";

    Key = GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4);
    
    return Key;
}

void GenerateKeys(short NumberOfKeys)
{
    for (int i = 1; i <= NumberOfKeys; i++)
    {
        cout << "Key [" << i << "] : ";
        cout << GenerateKey() << endl;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    GenerateKeys(ReadPositiveNumber("Pleaes enter how many keys to generate? \n "));

    return 0;
}*/