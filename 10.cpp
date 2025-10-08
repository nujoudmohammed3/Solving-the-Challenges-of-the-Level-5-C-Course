// اكتب برنامج لقراءة رقم وطباعته بالترتيب من اليسار الى اليمين

#include <iostream>
using namespace std;

// دالة لقراءة عدد موجب فقط من المستخدم
int ReadPositiveNumber(string Message) {
    int Number;
    do {
        cout << Message; // طباعة الرسالة للمستخدم
        cin >> Number;    // إدخال الرقم
    } while (Number <= 0); // التأكد من أن الرقم موجب فقط
    return Number;
}

// دالة لعكس رقم معين
int ReverseNumber(int Number) {
    int Remainder = 0; // المتبقي عند القسمة
    int Number2 = 0;   // الرقم المعكوس
    while (Number > 0) {
        Remainder = Number % 10; // استخراج آخر رقم
        Number /= 10;            // إزالة الرقم الأخير من العدد الأصلي
        Number2 = Number2 * 10 + Remainder; // بناء العدد المعكوس
    }
    return Number2;
}

// دالة لطباعة كل رقم من العدد على سطر منفصل
void PrintDigit(int Number) {
    int Remainder = 0;
    while (Number > 0) {
        Remainder = Number % 10; // استخراج آخر رقم
        Number = Number / 10;    // إزالة الرقم الأخير
        cout << Remainder << endl; // طباعة الرقم
    }
}

int main() {
    // قراءة عدد موجب من المستخدم، ثم عكسه، ثم طباعة أرقامه بشكل منفصل
    PrintDigit(ReverseNumber(ReadPositiveNumber("Enter a number \n")));
    system("pause");
}
