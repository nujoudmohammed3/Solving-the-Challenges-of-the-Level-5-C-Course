//اكتب برنامج لطباعة 3 ارقام عشوائية من 1 الى 10
#include <iostream>   
#include <string>     
#include <cstdlib>   
#include <ctime>     

using namespace std;  // استخدام نطاق الأسماء القياسي لتجنب كتابة std:: مع الدوال القياسية.

// دالة: RandomNumber
// الغرض: توليد عدد صحيح عشوائي ضمن نطاق محدد [From, To].
// المعاملات:
//    From - الحد الأدنى للنطاق.
//    To   - الحد الأعلى للنطاق.
// المخرجات: عدد صحيح عشوائي بين From و To (بما في ذلك الحدود).
int RandomNumber(int From, int To)
{
    // توليد عدد عشوائي بين 0 و (To - From) باستخدام rand()،
    // ثم إضافة From لتحديد النطاق بين [From, To].
    int randNum = rand() % (To - From + 1) + From;
    return randNum;  // إرجاع العدد العشوائي الناتج.
}

int main() {
    // تهيئة مولد الأرقام العشوائية باستخدام الوقت الحالي.
    // هذا يضمن الحصول على تسلسل مختلف من الأرقام العشوائية في كل تشغيل للبرنامج.
    srand((unsigned)time(NULL));

    // استدعاء الدالة RandomNumber ثلاث مرات لتوليد أرقام عشوائية بين 1 و 10،
    // وطباعة كل رقم في سطر جديد.
    cout << RandomNumber(1, 10) << endl;
    cout << RandomNumber(1, 10) << endl;
    cout << RandomNumber(1, 10) << endl;
     system("pause");
    return 0;  // إرجاع 0 للإشارة إلى نجاح تنفيذ البرنامج.
}
