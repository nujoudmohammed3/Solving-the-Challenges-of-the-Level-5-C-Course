//    Write a program that reads two arrays of positive integers from the user, each with a maximum size of 100 elements. The program should then create a third array that contains the sum of the corresponding elements from the first two arrays. Finally, the program should display all three arrays. 

#include <iostream>
#include <cstdlib>
using namespace std;
int ReadPositiveNumber(string Message) {
    int Number=0;
    do
    {
        cout << Message;
        cin >> Number;
    } while (Number < 0);
    return Number;
}
int RandomNumber(int From, int To)
{
    
    int randNum = rand() % (To - From + 1) + From;
    return randNum;  
}

void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
{
   
   

    
    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(1, 100);
}
void FillArray2WithRandomNumbers(int arr[100], int& arrLength)
{


    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(1, 100);
}



void SumOfArrays(int arr1[100],int arr2[100],int arrSum[100], int arrLength)
{

    for (int i = 0; i < arrLength; i++)
        arrSum[i] = arr1[i] + arr2[i];
    cout << "\n";
}
void PrintArray(int arr[100], int arrLength)
{

    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n";
}



int main()
{
    srand((unsigned)time(NULL));
    int  arr1[100], arr2[100],arrSum[100];
   int  arrLength = ReadPositiveNumber(" \n Eter The Element of number");
    FillArrayWithRandomNumbers(arr1, arrLength);
    FillArray2WithRandomNumbers(arr2, arrLength);
    SumOfArrays(arr1, arr2, arrSum, arrLength);
  
    cout << "Array 1 element\n";

    PrintArray(arr1, arrLength);

    cout << "Array 2 element\n";

    PrintArray(arr2, arrLength);

    cout << "Array sum element\n";

    PrintArray(arrSum, arrLength);


system("pause");
}
