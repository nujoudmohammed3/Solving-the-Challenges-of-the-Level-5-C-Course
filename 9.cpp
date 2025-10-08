//اكتب برنامج يقرأ رقم ثم يطبع تكرار كل رقم
#include <iostream>
#include <string>
using namespace std;

// دالة لقراءة عدد موجب فقط من المستخدم
int ReadPositiveNumber(string Message) {
   int  Number;
    do {
        cout << Message;
        cin >> Number;
    } while (Number <= 0); // التأكد من أن العدد موجب
    return Number;
}

// دالة لحساب عدد مرات تكرار رقم معين داخل عدد معين
int CountDigitFrequency(int OriginalNumber, short DigitToCheck) {
    int Number = OriginalNumber; // نسخ الرقم الأصلي لتجنب تعديله
    int Remainder = 0;
    short freqCount = 0;

    while (Number > 0) {
        Remainder = Number % 10;
        Number = Number / 10;
        if (DigitToCheck == Remainder) {
            freqCount++;
        }
    }
    return freqCount;
}

// دالة لطباعة عدد مرات تكرار كل رقم من (0 إلى 9) داخل العدد المدخل
void PrintAllDigitFrequency(int Number) {
    cout << "\nAnalyzing number: " << Number << endl;
    for (int i = 0; i <= 9; i++) {
        int DigitFrequency = CountDigitFrequency(Number, i); // تمرير نسخة من الرقم
        if (DigitFrequency > 0) {
            cout << "\nDigit " << i << " Frequency is " << DigitFrequency << " times \n";
        }
    }
}

int main() {
    int num = ReadPositiveNumber("Enter a number: ");
    PrintAllDigitFrequency(num);
    	system("pause");

}
