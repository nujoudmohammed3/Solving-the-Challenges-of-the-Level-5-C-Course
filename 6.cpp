// اكتب برنامج لقراءة رقم وطباعة مجموع ارقامه
#include <iostream>  
#include <string>   
using namespace std;


int ReadPositiveNumber(string Message) {
    int Number;
    do {
        cout << Message << endl; 
        cin >> Number;  
    } while (Number <= 0); 
    return Number; 
}

void PrintDigits(int Number)
{
    int Remainder;
    int sum = 0; 
    while (Number > 0) 
    {
        Remainder = Number % 10; 
        Number = Number / 10;    
        sum += Remainder;      
    }
    cout << "Sum Of Digits are " << sum << endl; 
}

int main()
{
    
    PrintDigits(ReadPositiveNumber("Enter a positive number: "));
    	system("pause");
    return 0; 
}
