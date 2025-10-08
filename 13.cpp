// اكتب برنامج لقراءة رقم وطباعة نمط بشكل صحيح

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

// دالة لطباعة نمط رقمي غير مقلوب بناءً على الرقم المدخل
void PrintNumberPattern(int Number) {
    cout << "\n";

    // الحلقة الخارجية تتحكم في عدد الصفوف، تبدأ من 1 إلى Number
    for (int i = 1; i <= Number; i++)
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
	PrintNumberPattern(ReadPositiveNumber(" enter a number\n"));
    system("pause");

}