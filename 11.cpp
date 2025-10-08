// اكتب برنامج لقراءة رقم ومعرفة ما اذا كان الرقم يقرأ من اليمين الى اليسار والعكس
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

// دالة للتحقق مما إذا كان الرقم Palindrome (يقرأ بنفس الشكل من الأمام والخلف)
bool IsPalindrome(int Number) {
    return (Number == ReverseNumber(Number)); // مقارنة الرقم مع عكسه
}

// دالة لطباعة النتيجة للمستخدم
void PrintResult(int Number) {
    if (IsPalindrome(Number))
        cout << "Yes, it is a palindrome.\n"; // طباعة النتيجة إذا كان Palindrome
    else
        cout << "No, it is not a palindrome.\n"; // طباعة النتيجة إذا لم يكن Palindrome
}

int main() {
    // قراءة عدد موجب من المستخدم، ثم التحقق مما إذا كان Palindrome، ثم طباعة النتيجة
    PrintResult(ReadPositiveNumber("Enter a number: \n"));
    system("pause");
}
