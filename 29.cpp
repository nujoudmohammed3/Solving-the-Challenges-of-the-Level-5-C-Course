// هذا البرنامج يقوم بملء مصفوفة بأرقام عشوائية، ثم ينسخ الأعداد الأولية فقط إلى مصفوفة أخرى ويطبعها.
#include <iostream>
#include <cstdlib>
using namespace std;

enum enPrimNotPrim { Prim = 1, NotPrim = 2 };

// دالة للتحقق مما إذا كان الرقم أوليًا
enPrimNotPrim CheckPrim(int Number) {
    if (Number < 2)
        return enPrimNotPrim::NotPrim;

    for (int Counter = 2; Counter * Counter <= Number; Counter++) {
        if (Number % Counter == 0) {
            return enPrimNotPrim::NotPrim;
        }
    }

    return enPrimNotPrim::Prim;
}

// دالة لتوليد رقم عشوائي بين حدين
int RandNumber(int From, int To) {
    return rand() % (To - From + 1) + From;
}

// دالة لملء المصفوفة بأرقام عشوائية
void FillArrayWithRandomNumbers(int arr[100], int& arrlength) {
    cout << "Enter number of elements: ";
    cin >> arrlength;

    for (int i = 0; i < arrlength; i++) {
        arr[i] = RandNumber(1, 100);
    }
}

// دالة لنسخ الأعداد الأولية فقط من المصفوفة الأصلية إلى مصفوفة أخرى
void CopyOnlyPrimeNumbers(int arr[100], int arrlength, int arr2[100], int& arr2length) {
    arr2length = 0;

    for (int i = 0; i < arrlength; i++) {
        if (CheckPrim(arr[i]) == enPrimNotPrim::Prim) {
            arr2[arr2length] = arr[i];
            arr2length++;
        }
    }
}

// دالة لطباعة عناصر المصفوفة
void printArray(int arr[100], int arrlength) {
    for (int i = 0; i < arrlength; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main() {
    srand((unsigned)time(NULL));

    int arr[100], arrlength;
    FillArrayWithRandomNumbers(arr, arrlength);

    cout << "Array 1 elements: ";
    printArray(arr, arrlength);

    int arr2[100], arr2length = 0;
    CopyOnlyPrimeNumbers(arr, arrlength, arr2, arr2length);

    cout << "Prime numbers: ";
    printArray(arr2, arr2length);
 system("pause");
    return 0;
}
