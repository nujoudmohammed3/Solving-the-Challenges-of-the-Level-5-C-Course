// اكتب برنامج لقراءة النص وتشفيرة
#include <iostream>   
#include <string>    
using namespace std;  
// دالة: ReadText
// الهدف: تطلب من المستخدم إدخال نص وتقرأه بالكامل.
// المخرجات: تُعيد النص الذي أدخله المستخدم كسلسلة نصية.
string ReadText()
{
    string Text;  // تعريف متغير نصي لتخزين الإدخال

    cout << "Please enter Text?\n"; // طباعة رسالة تطلب من المستخدم إدخال النص
    getline(cin, Text);              // قراءة السطر بالكامل من الإدخال القياسي

    return Text; // إعادة النص المُدخل
}

// دالة: EncryptText
// الهدف: تشفير النص عن طريق إزاحة كل حرف بمقدار مفتاح تشفير معين.
// المعاملات:
//   Text - النص الأصلي المراد تشفيره.
//   EncryptionKey - رقم قصير يحدد مقدار الإزاحة لكل حرف.
// المخرجات: النص المشفر.
string EncryptText(string Text, short EncryptionKey)
{
    // التكرار على كل حرف في النص
    // ملاحظة: استخدام "<= Text.length()" يؤدي إلى تكرار إضافي، لذا يُفضل "< Text.length()".
    for (int i = 0; i < Text.length(); i++)
    {
        // تحويل الحرف إلى قيمته العددية في ASCII،
        // إضافة مفتاح التشفير، تحويله إلى حرف مرة أخرى، وإعادة تخزينه.
        Text[i] = char((int)Text[i] + EncryptionKey);
    }
    return Text; // إرجاع النص المشفر
}

// دالة: DecryptText
// الهدف: فك تشفير النص عن طريق عكس عملية التشفير.
// المعاملات:
//   Text - النص المشفر المراد فك تشفيره.
//   EncryptionKey - نفس مفتاح التشفير المستخدم في عملية التشفير.
// المخرجات: النص الأصلي بعد فك التشفير.
string DecryptText(string Text, short EncryptionKey)
{
    // التكرار على كل حرف في النص
    for (int i = 0; i < Text.length(); i++)
    {
        // تحويل الحرف إلى قيمته العددية في ASCII،
        // طرح مفتاح التشفير، تحويله إلى حرف مرة أخرى، وإعادة تخزينه.
        Text[i] = char((int)Text[i] - EncryptionKey);
    }
    return Text; // إرجاع النص المفكوك تشفيره
}

// الدالة الرئيسية: نقطة البداية لتنفيذ البرنامج
int main()
{
    const short EncryptionKey = 2; // تعريف مفتاح التشفير كثابت ليستخدم في التشفير وفك التشفير

    string TextAfterEncryption, TextAfterDecryption;  // متغيرات لتخزين النص المشفر والمفكوك تشفيره

    // قراءة النص الأصلي من المستخدم
    string Text = ReadText();

    // تشفير النص باستخدام مفتاح التشفير المحدد
    TextAfterEncryption = EncryptText(Text, EncryptionKey);

    // فك تشفير النص إلى حالته الأصلية باستخدام نفس المفتاح
    TextAfterDecryption = DecryptText(TextAfterEncryption, EncryptionKey);

    // طباعة النص الأصلي
    cout << "\nText Before Encryption : " << Text << endl;
    // طباعة النص المشفر
    cout << "Text After Encryption  : " << TextAfterEncryption << endl;
    // طباعة النص بعد فك التشفير
    cout << "Text After Decryption  : " << TextAfterDecryption << endl;
system("pause");
    return 0; // إنهاء البرنامج بنجاح
}
