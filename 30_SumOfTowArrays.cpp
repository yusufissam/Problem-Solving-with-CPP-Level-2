#include <iostream>
using namespace std;

// My Solution

int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void FillArrayWithRandomNumbers(int arr[100], int arrLength)
{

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

void SumArrays(int arr[100], int arr2[100], int arrSum[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        arrSum[i] = arr[i] + arr2[i];
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100];  
    int arr2[100];
    int arrSum[100];
    int arrLength;

    cout << "\nEnter number of elements:\n";
    cin >> arrLength;

    FillArrayWithRandomNumbers(arr, arrLength);
    FillArrayWithRandomNumbers(arr2, arrLength);

    cout << "\nArray 1 Elements: ";
    PrintArray(arr, arrLength);

    cout << "\nArray 1 Elements: ";
    PrintArray(arr2, arrLength);
   
    SumArrays(arr, arr2, arrSum, arrLength);

    cout << "\nSum of Array 1 and Array 2 Elements: ";
    PrintArray(arrSum, arrLength);

    return 0;
}