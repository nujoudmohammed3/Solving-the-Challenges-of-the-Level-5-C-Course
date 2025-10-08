

#include <iostream>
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
int SumDivisors(int num) {
    int sum = 0;
    for (int i = 1; i < num; i++) {
        if (num % i == 0) {
            sum += i;
        }
    }
    return sum;
}
bool IsprefectNUmber(int num) {
    return (num == SumDivisors(num));
}
void PrintPerfectNumbersFrom1ToN(int num)
{
    for (int i = 1; i < num; i++) {
        if (IsprefectNUmber(i))
            cout << i << endl;
}
   
  
}
int main()
{
    PrintPerfectNumbersFrom1ToN(ReadPositiveNumber(" Enter a number \n"));
}