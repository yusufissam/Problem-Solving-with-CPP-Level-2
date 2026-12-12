#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// My solution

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
        cout << arr[i] << " ";

    cout << "\n";
}

bool CheckNumberToSearch(int arr[100], int arrLength)
{
    int Num = 0;
    cout << "\nPlease enter a Number To Search for:\n";
    cin >> Num;

    for(int i = 0; i < arrLength; i++)
    {
        if(Num == arr[i])
        {
            cout << "\nNumber you are looking for is: " << Num << endl;
            cout << "\nThe Number Found at psition: " << i << endl;
            cout << "\nThe Number Found its order: " << i + 1 << endl;

            return true;
        }
    }

    cout << "\nNumber you are looking for is: " << Num << endl;
    cout << "\nThe number is not found :-( "<< endl;    

    return false;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100];
    int arrLength;

    FillArrayWithRandomNumbers(arr, arrLength);

    cout << "\nArray Elements: ";
    PrintArray(arr, arrLength);

    CheckNumberToSearch(arr, arrLength);




    return 0;
}