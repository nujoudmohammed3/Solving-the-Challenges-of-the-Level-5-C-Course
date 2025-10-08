// اكتب برنامجا لطباعة حرف صغير عشوائي وحرف كبير عشوائي وحرف خاص أو رمز وعدد عشوائي من 0 الى 9

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
enum enCharType {
	SmallLetter = 1,
	CaptialLetter = 2,
	Spacialcharacter=3,
	Digit=4
};
int RandomNUmber(int From, int To) {
	int RandNumb = rand() % (To - From + 1) + From;
	return RandNumb;
}
char GetrandomCharacter(enCharType CharType) {
	switch (CharType)
	{
	case enCharType::SmallLetter:
	{
		return char(RandomNUmber(97, 122));
		break;

	}
	case enCharType::CaptialLetter:
	{
		return char(RandomNUmber(65, 90));
		break;

	}

	case enCharType::Spacialcharacter:
	{
		return char(RandomNUmber(33, 47));
		break;

	}
	case enCharType::Digit:
	{
		return char(RandomNUmber(48, 57));
		break;

	}

	default:
		break;
	}
}

int main()
{
	srand((unsigned)time(NULL));
	cout<<GetrandomCharacter(enCharType::SmallLetter) << endl;
	cout << GetrandomCharacter(enCharType::CaptialLetter) << endl;
	cout << GetrandomCharacter(enCharType::Spacialcharacter) << endl;
	cout << GetrandomCharacter(enCharType::Digit) << endl;
	system("pause");

}
