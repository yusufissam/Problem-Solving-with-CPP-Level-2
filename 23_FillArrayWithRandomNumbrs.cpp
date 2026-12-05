#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

//My Solution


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

void FillArray(int arr[100], int Number)
{
    for (int i = 0; i < Number; i++)
    {
        int randNum = rand() % 100 + 1;
        arr[i] = randNum;
    }
}

void PrintArrayElements(int arr[100], int Number)
{
    cout << "\n";

    cout << "Array Elements: ";

    for (int i = 0; i < Number; i++)
    {
        cout << arr[i] << " ";
    }

    cout << "\n\n";
}

int main()
{
    srand((unsigned)time(NULL));
    int arr[100];

    int Number = ReadPositiveNumber("Please enter positive number: ");

    FillArray(arr, Number);

    PrintArrayElements(arr, Number);

    return 0;
}

