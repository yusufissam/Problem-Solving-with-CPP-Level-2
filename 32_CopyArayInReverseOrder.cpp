#include <iostream>
using namespace std;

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

void CopyArrayInReverseOrder(int arr[100], int CopyArr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        CopyArr[i] = arr[arrLength - 1 - i];
        cout << CopyArr[i] << " ";
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100];
    int arrLength;
    int CopyArr[100];

    FillArrayWithRandomNumbers(arr, arrLength);

    cout << "\nArray Elements: ";
    PrintArray(arr, arrLength);

    cout << "\nArray 2 elemnts after copy: ";
    CopyArrayInReverseOrder(arr, CopyArr, arrLength);

    return 0;
}