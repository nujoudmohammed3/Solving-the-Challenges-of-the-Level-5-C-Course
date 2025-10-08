// المشكلة 40.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>  // تضمين iostream لعمليات الإدخال والإخراج.
using namespace std;  // استخدام مساحة الأسماء القياسية لتجنب الحاجة إلى std:: مع الدوال الشائعة.

// الدالة: FillArray
// الغرض: تهيئة المصفوفة المصدر بأرقام محددة مسبقًا، بعضها مكرر.
// المعطيات:
//   - arr: المصفوفة المصدر التي سيتم ملؤها (بسعة 100).
//   - arrLength: متغير مرجعي لتخزين عدد العناصر المملوءة في المصفوفة.
void FillArray(int arr[100], int& arrLength)
{
    arrLength = 10;  // تعيين طول المصفوفة إلى 10 عناصر.

    // تعيين القيم يدويًا لعناصر المصفوفة.
    arr[0] = 10;
    arr[1] = 10;
    arr[2] = 10;
    arr[3] = 50;
    arr[4] = 50;
    arr[5] = 70;
    arr[6] = 70;
    arr[7] = 70;
    arr[8] = 70;
    arr[9] = 90;
}

// الدالة: PrintArray
// الغرض: طباعة عناصر مصفوفة أعداد صحيحة، مفصولة بمسافات.
// المعطيات:
//   - arr: المصفوفة التي سيتم طباعتها.
//   - arrLength: عدد العناصر في المصفوفة.
void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";  // طباعة كل عنصر متبوعًا بمسافة.
    cout << "\n";  // الانتقال إلى السطر الجديد بعد طباعة المصفوفة.
}

// الدالة: FindNumberPositionInArray
// الغرض: البحث عن رقم معين في المصفوفة وإرجاع فهرسه إن وجد.
// المعطيات:
//   - Number: الرقم المراد البحث عنه.
//   - arr: المصفوفة التي سيتم البحث فيها.
//   - arrLength: عدد العناصر في المصفوفة.
// الإرجاع: فهرس الرقم إذا وُجد؛ وإلا فسيتم إرجاع -1.
short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == Number)
            return i;  // إرجاع الفهرس بمجرد العثور على الرقم.
    }
    return -1;  // إذا لم يتم العثور على الرقم، إرجاع -1.
}

// الدالة: IsNumberInArray
// الغرض: تحديد ما إذا كان الرقم موجودًا في المصفوفة أم لا.
// المعطيات:
//   - Number: الرقم المراد البحث عنه.
//   - arr: المصفوفة التي سيتم البحث فيها.
//   - arrLength: عدد العناصر في المصفوفة.
// الإرجاع: true إذا وُجد الرقم؛ false خلاف ذلك.
bool IsNumberInArray(int Number, int arr[100], int arrLength)
{
    return FindNumberPositionInArray(Number, arr, arrLength) != -1;
}

// الدالة: AddArrayElement
// الغرض: إضافة عنصر جديد إلى نهاية المصفوفة وتحديث طولها.
// المعطيات:
//   - Number: الرقم الذي سيتم إضافته.
//   - arr: المصفوفة التي سيتم إضافة الرقم إليها.
//   - arrLength: متغير مرجعي يمثل العدد الحالي للعناصر في المصفوفة.
// السلوك: زيادة arrLength ووضع العنصر الجديد في الفهرس الأخير.
void AddArrayElement(int Number, int arr[100], int& arrLength)
{
    arr[arrLength] = Number;  // إضافة العنصر في الموقع الجديد.
    arrLength++;  // زيادة طول المصفوفة.
}

// الدالة: CopyDistinctNumbersToArray
// الغرض: نسخ الأرقام الفريدة (غير المكررة) فقط من المصفوفة المصدر إلى المصفوفة الوجهة.
// المعطيات:
//   - arrSource: المصفوفة المصدر التي سيتم نسخ الأرقام منها.
//   - arrDestination: المصفوفة الوجهة حيث سيتم تخزين الأرقام الفريدة.
//   - SourceLength: عدد العناصر في المصفوفة المصدر.
//   - DestinationLength: متغير مرجعي يتتبع عدد العناصر في المصفوفة الوجهة.
void CopyDistinctNumbersToArray(int arrSource[100], int arrDestination[100], int SourceLength, int& DestinationLength)
{
    // تكرار عبر كل عنصر في المصفوفة المصدر.
    for (int i = 0; i < SourceLength; i++)
    {
        // إذا لم يكن العنصر الحالي موجودًا بالفعل في المصفوفة الوجهة...
        if (!IsNumberInArray(arrSource[i], arrDestination, DestinationLength))
        {
            // ... فقم بإضافته إلى المصفوفة الوجهة.
            AddArrayElement(arrSource[i], arrDestination, DestinationLength);
        }
    }
}

int main()
{ 
    int arr[100],  arr1[100], arrLength, arrLength1=0;
    FillArray(arr, arrLength);
    PrintArray(arr, arrLength);
    cout<< endl;
    CopyDistinctNumbersToArray(arr, arr1, arrLength, arrLength1);
    PrintArray(arr1, arrLength1);
}
