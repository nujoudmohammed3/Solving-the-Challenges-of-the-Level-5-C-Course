// اكتب برنامج لقراءة رقم وطباعة نمط الحرف بشكل صحيح 
#include <iostream>
using namespace std;
int ReadPositiveNumber(string Message) {
	int Number;
	{
		cout << "Please enter a number ";
		cin >> Number;

	}while (Number < 0);
	return Number;
}
void PrintInvertedLetterPattern(int Number)
{
	cout << "\n";
	for (int i = 65; i <= 65 + Number - 1; i++)
	{
		for (int j = 1; j <= i- 65 +1; j++)
		{
			cout << char(i);
		}
		cout << endl;
	}
}
int main()
{
	PrintInvertedLetterPattern(ReadPositiveNumber("Enter a number"));


system("pause");
}
