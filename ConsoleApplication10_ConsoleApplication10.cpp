#include <string>
#include <iostream>
using namespace std;

string ReadString()
{
	string Str1;
	cout << "\nPlease Enter a String?\n";
	getline(cin >> ws, Str1);
	return Str1;
}


void PrintWordsOnLines(string Str1)
{
	for (int i = 0; i < Str1.length(); i++)
	{
		if (Str1[i] == ' ')
			cout << endl;
		else
			cout << Str1[i];
	}
}

int main()
{
	string Str1 = ReadString();
	PrintWordsOnLines(Str1);
	system("pause>0");
	return 0;
}