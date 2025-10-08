// برنامج C++ لحساب عدد مرات تكرار رقم معين في مصفوفة من الأعداد الصحيحة.
#include <iostream>   
using namespace std; 

// دالة: ReadPositiveNumber
// الهدف: تطلب من المستخدم إدخال رقم موجب وتستمر في الطلب حتى يتم إدخال رقم صحيح.
// المعاملات: 
//   - Message: نص الرسالة التي سيتم عرضها للمستخدم.
// المخرجات: ترجع عددًا صحيحًا موجبًا أدخله المستخدم.
int ReadPositiveNumber(string Message)
{
    int Number = 0;  // متغير لتخزين الإدخال.
    do
    {
        cout << Message << endl; // عرض الرسالة على المستخدم.
        cin >> Number;           // قراءة الرقم المُدخل.
    } while (Number <= 0);       // الاستمرار في التكرار حتى يتم إدخال رقم موجب.

    return Number;  // إرجاع الرقم الصحيح المدخل.
}

// دالة: ReadArray
// الهدف: قراءة مصفوفة أعداد صحيحة من المستخدم.
// خطوات التنفيذ: 
//   1. تطلب من المستخدم إدخال عدد العناصر.
//   2. تقرأ كل عنصر وتخزنه في المصفوفة.
// المعاملات:
//   - arr: مصفوفة أعداد صحيحة لتخزين القيم المدخلة (بحد أقصى 100 عنصر).
//   - arrLength: متغير مرجعي لتخزين عدد العناصر المدخلة.
void ReadArray(int arr[100], int& arrLength)
{
    cout << "\nEnter number of elements:\n";
    cin >> arrLength;  // قراءة عدد العناصر التي سيدخلها المستخدم.

    cout << "\nEnter array elements: \n";
    // التكرار لقراءة كل عنصر في المصفوفة.
    for (int i = 0; i < arrLength; i++)
    {
        cout << "Element [" << i + 1 << "] : ";  // طباعة طلب إدخال لكل عنصر.
        cin >> arr[i];  // قراءة العنصر الحالي وتخزينه في المصفوفة.
    }
    cout << endl;  // طباعة سطر جديد لتحسين التنسيق.
}

// دالة: PrintArray
// الهدف: طباعة عناصر المصفوفة مفصولة بمسافات.
// المعاملات:
//   - arr: المصفوفة التي سيتم طباعتها.
//   - arrLength: عدد العناصر في المصفوفة.
void PrintArray(int arr[100], int arrLength)
{
    // التكرار عبر عناصر المصفوفة وطباعة كل عنصر متبوعًا بمسافة.
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n";  // طباعة سطر جديد بعد طباعة جميع العناصر.
}

// دالة: TimesRepeated
// الهدف: حساب عدد مرات تكرار رقم معين في المصفوفة.
// المعاملات:
//   - Number: الرقم الذي نبحث عن عدد مرات ظهوره في المصفوفة.
//   - arr: المصفوفة التي سيتم البحث فيها.
//   - arrLength: عدد العناصر في المصفوفة.
// المخرجات: عدد مرات تكرار الرقم المطلوب في المصفوفة.
int TimesRepeated(int Number, int arr[100], int arrLength)
{
    int count = 0;  // متغير لحساب عدد مرات التكرار.
    // التكرار عبر المصفوفة للتحقق من كل عنصر.
    for (int i = 0; i < arrLength; i++)
    {
        if (Number == arr[i])  // إذا كان العنصر الحالي يساوي الرقم المطلوب،
        {
            count++;  // زيادة العداد.
        }
    }
    return count;  // إرجاع العدد النهائي لمرات التكرار.
}

// الدالة الرئيسية: نقطة بدء تنفيذ البرنامج.
int main() {

    int arr[100];      // تعريف مصفوفة يمكنها تخزين حتى 100 عنصر.
    int arrLength;     // متغير لتخزين عدد العناصر في المصفوفة.
    int NumberToCheck; // الرقم الذي سيتم البحث عن تكراره في المصفوفة.

    // قراءة عناصر المصفوفة من المستخدم.
    ReadArray(arr, arrLength);

    // طلب إدخال الرقم الذي سيتم البحث عن تكراره.
    NumberToCheck = ReadPositiveNumber("Enter the number you want to check: ");

    // طباعة المصفوفة الأصلية.
    cout << "\nOriginal array: ";
    PrintArray(arr, arrLength);

    // طباعة عدد مرات تكرار الرقم المدخل.
    cout << "\nNumber " << NumberToCheck;
    cout << " is repeated ";
    cout << TimesRepeated(NumberToCheck, arr, arrLength) << " time(s)\n";
    system("pause");
    return 0;  // إنهاء البرنامج بنجاح.
}
