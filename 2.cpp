//اكتب برنامج لقراءة رقم واطبع الارقام الولية من 1 الى الرقم 

#include <iostream>
#include <string>
using namespace std;

enum PrimeStatus { Prime = 1, NotPrime = 2 };
int ReadNumber() {
    int num;
    cout << " Enter a number \n";
    cin >> num;
    return num;
}

PrimeStatus CheckPrime(int Number)
{
    if (Number <= 1)
        return NotPrime;

    for (int Counter = 2; Counter <= sqrt(Number); Counter++)
    {
        if (Number % Counter == 0)
            return NotPrime;
    }
    return Prime;
}
void PrintAllPrimeNumber(int num) {
    cout << "\n";
    cout << "Prime Numbers from " << 1 << " To " << num;
    cout << " are : " << endl;
    for (int i = 1; i <= num; i++) {
        if (CheckPrime(i) == PrimeStatus::Prime)
            cout << i << endl;
    }
}

int main()
{
    PrintAllPrimeNumber(ReadNumber());
    system("Pause");
}

