// اطبع الرقم بالعكس7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <string>
using namespace std;

// دالة لقراءة عدد موجب من المستخدم
int ReadPositiveNumber(string Message)
{
    int Number = 0;
    do
    {
        // طباعة الرسالة وطلب إدخال الرقم من المستخدم
        cout << Message << endl;
        cin >> Number;
    } while (Number <= 0);  // التأكد من أن الرقم المدخل أكبر من صفر
    return Number;  // إرجاع الرقم المدخل
}

// دالة لعكس الرقم
int ReverseNumber(int Number)
{
    int Remainder = 0, Number2 = 0;
    // حلقة لاحتساب الرقم العكسي
    while (Number > 0)
    {
        // استخراج الرقم الأخير من الرقم المدخل
        Remainder = Number % 10;
        // تقليص الرقم بإزالة الرقم الأخير
        Number = Number / 10;
        // بناء الرقم العكسي
        Number2 = Number2 * 10 + Remainder;
    }
    return Number2;  // إرجاع الرقم العكسي
}

int main()
{
    // طباعة الرقم العكسي للمستخدم بعد إدخال الرقم
    cout << "\nReverse is:\n"
        << ReverseNumber(ReadPositiveNumber("Please enter a positive number?"))
        << "\n";
    return 0;
}
