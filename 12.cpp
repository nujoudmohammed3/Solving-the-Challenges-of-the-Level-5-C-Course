// اكتب برنامج لقراءة رقم وطباعة نمط مقلوب 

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

// دالة لطباعة نمط رقمي مقلوب بناءً على الرقم المدخل
void PrintInvertedNumberPattern(int Number) {
	cout << "\n"; // طباعة سطر جديد للفصل بين الإدخال والنمط

	// الحلقة الخارجية تتحكم في عدد الصفوف، تبدأ من الرقم المدخل إلى 1
	for (int i = Number; i >= 1; i--)
	{
		// الحلقة الداخلية تتحكم في عدد الأرقام المطبوعة في كل صف
		for (int j = 1; j <= i; j++) {
			cout << i; // طباعة الرقم نفسه بعدد مرات مساوية لقيمته
		}
		cout << endl; // الانتقال إلى السطر التالي بعد طباعة كل صف
	}
}
int main()
{
	PrintInvertedNumberPattern(ReadPositiveNumber(" enter a number\n"));
	system("pause");
	
}
		
