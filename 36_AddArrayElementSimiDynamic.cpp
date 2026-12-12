#include <iostream>
using namespace std;

// My Solution

void FillArray(int arr[100], int &arrLength)
{
    int i = 0;
    arrLength = 1;
    short count;

    do
    {
        cout << "\nPlease enter a number: ";
        cin >> arr[i];

        cout << "\nDo you wand add more numbers? [0]:No, [1]yes? ";
        cin >> count;

        if(count == 1)
        {
            i++;
            arrLength++;
        }

        if(count == 0)
        {
            i++;
        }

    } while (i < arrLength);   
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    cout << arr[i] << " ";
    cout << "\n";
}


int main()
{

    int arr[100];
    int arrLength;

    FillArray(arr, arrLength);

    cout << "\n";

    cout << "Array Length: " << arrLength << endl;

    cout << "Array Elements: ";
    PrintArray(arr, arrLength);

    return 0;
}
