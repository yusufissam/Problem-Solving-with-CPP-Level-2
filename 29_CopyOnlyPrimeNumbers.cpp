#include <iostream>
#include <cmath>
using namespace std;

// My Solution

enum enPrimeNotPrime {Prime = 1, NotPrime = 2};

enPrimeNotPrime CheckPrime(int Number)
{
    int M = round(Number / 2);

    for (int Counter = 2; Counter <= M; Counter++)
    {
        if (Number % Counter == 0)
            return enPrimeNotPrime::NotPrime;
    }

    return enPrimeNotPrime::Prime;
}

int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void FillArrayWithRandomNumbers(int arr[100], int &arrLength)
{
    cout << "\nEnter number of elements:\n";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(1, 100);
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << " ";
    } 

    cout << "\n";
}

void FillArrayOnlyPrime(int arr[100], int PrimeNumbers[100], int arrLength, int &Counter)
{
    Counter = 0;

    for (int i = 0; i < arrLength; i++)
    {
        if (CheckPrime(arr[i]) == enPrimeNotPrime::Prime)
        {
            PrimeNumbers[i] = arr[i];

            Counter++;
        }   
    }
}

void PrintOnlyPrime(int PrimeNumbers[100], int Counter)
{
    for (int i = 0; i < Counter; i++)
    {
        cout << PrimeNumbers[i] << " ";
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100];
    int arrLength;
    int PrimeNumbers[100];
    int Counter;

    FillArrayWithRandomNumbers(arr, arrLength);

    cout << "\nArray Elements: ";
    PrintArray(arr, arrLength);

    FillArrayOnlyPrime(arr, PrimeNumbers, arrLength, Counter);
   
    cout << "\nPrime Numbers in array2: ";
    PrintOnlyPrime(PrimeNumbers, Counter);

    return 0;
}