// اكتب برنامج لقراءة رقم وطباعة نمط الحرف المقلوب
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
	for (int i = 65 + Number - 1; i >= 65; i--)
	{
		for (int j = 1; j <= Number - (65 + Number - 1 - i); j++)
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
