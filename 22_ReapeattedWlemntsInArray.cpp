#include<iostream>
#include<string>
using namespace std;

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

void ReadArray(int Arr[100], int &ArrLength)
{
    cout << "Please enter a positive number: " << endl;
    cin >> ArrLength;

    for(int i = 0; i < ArrLength; i++)
    {
        cout << "Elements [" << i + 1 << "] : ";
        cin >> Arr[i];
    }

    cout << endl;
}

void PrintArray(int Arr[100], int ArrLength)
{
    for(int i = 0; i < ArrLength; i++)
    {
        cout << "Original Array" << Arr[i];
    }
}

int TimesRepeated(int Arr[100], int ArrLength, int NumToCheck)
{
    int Counter = 0;

    for(int i = 0; i < ArrLength; i++)
    {
        if (Arr[i] == NumToCheck)
            Counter ++;

    }

    return Counter;
}

int main()
{
    int Arr[100], ArrLength, NumToCheck;

    ReadArray(Arr, ArrLength);

    NumToCheck = ReadPositiveNumber("Enter the number you want to check: ");

    PrintArray(Arr, ArrLength);

    cout << "\n" << NumToCheck << " is repeated " << TimesRepeated(Arr, ArrLength, NumToCheck) << " Time(s).\n";

    return 0;
}