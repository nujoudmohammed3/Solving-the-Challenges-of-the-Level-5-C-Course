// اكتب برنامج يقرأ رقم وقراءة خانة من الرقم المدخل ثم اطبع تكرار الخانة
#include <iostream>
#include <string>
using namespace std;

// دالة لقراءة رقم موجب فقط من المستخدم
int ReadPositiveNumber(string Message) {
    int Number;
    do {
        cout << Message; // طباعة الرسالة التي تطلب من المستخدم إدخال الرقم
        cin >> Number;   // قراءة الرقم المدخل من المستخدم
    } while (Number <= 0); // تكرار العملية حتى يدخل المستخدم رقمًا موجبًا
    return Number; // إرجاع الرقم الموجب
}

// دالة لحساب عدد مرات تكرار رقم معين داخل رقم معين
int CountDigitFrequency(int Number, short DigitToCheck) {
    int Remainder = 0; // متغير لتخزين الرقم الأخير من العدد أثناء التحليل
    short freqCount = 0; // عداد لحساب تكرار الرقم المطلوب

    while (Number > 0) { // تكرار العملية حتى يصبح العدد صفرًا
        Remainder = Number % 10; // استخراج الرقم الأخير من العدد
        Number = Number / 10; // إزالة الرقم الأخير من العدد
        if (DigitToCheck == Remainder) // مقارنة الرقم الأخير بالرقم المطلوب
        {
            freqCount++; // زيادة العداد إذا كان الرقم مطابقًا
        }
    }
    return freqCount; // إرجاع عدد مرات تكرار الرقم المطلوب
}

int main() {
    // قراءة رقم موجب من المستخدم
    int Number = ReadPositiveNumber("Please enter a number \n");

    // قراءة رقم مكون من خانة واحدة لفحص تكراره
    short DigitToCheck = ReadPositiveNumber("Please enter one digit to check \n");

    // طباعة عدد مرات تكرار الرقم داخل العدد المدخل
    cout << " \n Digit " << DigitToCheck << " Frequency " << CountDigitFrequency(Number, DigitToCheck) << " Times " << endl;
    	system("pause");

}
