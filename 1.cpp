//أكتب برنامج يطبع جدول الضرب من 1 الى 10 

#include <iostream>
using namespace std;
void PrintTableHeader() {
    cout << "\n\n\t\t\t\t\tMultiplication table from 1to 10 \n";
    cout << "\t";
    for (int i = 1; i <=10; i++)
        cout << i << "\t";
    cout << "\n������������������������������������������������������������������������������������������������ \n\n";
    
}
string ColumSperator(int i) {
    if (i < 10)
        return "  |";
    else
        return " |";
}
void  PrintMultiplicationTable() {
    PrintTableHeader();
    for (int i = 1; i <= 10; i++) {
        cout << " " << i << ColumSperator(i) << "\t";
        for (int j = 1; j <= 10; j++) {
            cout << i * j << "\t";
        }
        cout << endl;
    }
}
int main()
{
    PrintMultiplicationTable();
    	system("pause");

}
