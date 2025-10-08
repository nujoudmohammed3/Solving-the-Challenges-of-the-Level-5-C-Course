// اكتب برنامج لقراءة دد المفاتيح المراد أنشاوها وطباعتها على الشاشة

#include <iostream>
#include <cstdlib> // مكتبة لدوال الأرقام العشوائية
using namespace std;

// دالة لقراءة عدد صحيح موجب من المستخدم
int ReadPositiveNumber(string Message) {
    int Number;
    do {
        cout << " please enter a positive Number ?\n"; // طباعة رسالة للمستخدم
        cin >> Number; // قراءة الرقم من المستخدم
    } while (Number < 0); // التحقق من أن الرقم موجب
    return Number;
}

// دالة لإرجاع رقم عشوائي بين قيمتين محددتين
int RandomNUmber(int From, int To) {
    int RandNum = rand() % (To - From + 1) + From; // توليد رقم عشوائي في النطاق المطلوب
    return RandNum;
}

// تعريف نوع بيانات جديد يمثل أنواع الأحرف المختلفة
enum enCharType { SmallLetter = 1, CapitalLetter = 2, SpecialCharacter = 3, Digit = 4 };

// دالة لإرجاع حرف عشوائي بناءً على نوع الحرف المطلوب
char GetRandomCharacter(enCharType CharType) {
    switch (CharType) {
    case enCharType::SmallLetter: {
        return char(RandomNUmber(97, 122)); // أحرف صغيرة a-z
        break;
    }
    case enCharType::CapitalLetter: {
        return char(RandomNUmber(65, 90)); // أحرف كبيرة A-Z
        break;
    }
    case enCharType::SpecialCharacter: {
        return char(RandomNUmber(33, 47)); // رموز خاصة مثل !@#
        break;
    }
    case enCharType::Digit: {
        return char(RandomNUmber(48, 57)); // أرقام 0-9
        break;
    }
    }
}

// دالة لتوليد كلمة بطول معين من نوع محدد من الأحرف
string GeneratWord(enCharType CharType, int Length) {
    string Word;
    for (int i = 1; i <= Length; i++) {
        Word += GetRandomCharacter(CharType); // إضافة حرف عشوائي في كل دورة
    }
    return Word;
}

// دالة لتوليد مفتاح مكون من 4 أجزاء، كل جزء يحتوي على 4 أحرف كبيرة مفصولة بعلامة "-"
string GenerateKey() {
    string Key = "";
    Key = GeneratWord(enCharType::CapitalLetter, 4) + "-"; // توليد الجزء الأول
    Key = Key + GeneratWord(enCharType::CapitalLetter, 4) + "-"; // الجزء الثاني
    Key = Key + GeneratWord(enCharType::CapitalLetter, 4) + "-"; // الجزء الثالث  
    Key = Key + GeneratWord(enCharType::CapitalLetter, 4); // الجزء الأخير
    return Key;
}

// دالة لتوليد عدد معين من المفاتيح وعرضها على المستخدم
void GenerateKeys(short NumberOfkey) {
    for (int i = 1; i <= NumberOfkey; i++) {
        cout << " Key [" << i << "]:" + GenerateKey() << endl; // طباعة كل مفتاح
    }
}

int main() {
    srand((unsigned)time(NULL)); // ضبط العشوائية بناءً على الوقت الحالي
    GenerateKeys(ReadPositiveNumber(" Please Enter How many keys to Generate ?\n")); // قراءة عدد المفاتيح وتوليدها
    system("pause");
}
