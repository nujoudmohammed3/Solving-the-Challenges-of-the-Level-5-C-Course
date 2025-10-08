//اكتب برنامج للتحقق مما إذا كان الرقم مثالي  أم لا 

#include <iostream>
#include<string>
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
void Printdigit(int num){
    string digit = to_string(num);
    for (int i = digit.size() - 1; i >= 0; i--)
    {
        cout << digit[i] << endl;
    }
}


int main()
{
    Printdigit(ReadPositiveNumber(" enter a number \n "));
    	system("pause");

}

