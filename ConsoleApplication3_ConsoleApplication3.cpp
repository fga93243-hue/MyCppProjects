

#include <iostream>
using namespace std;
int main()
{
	int many;
	cout << "enter the namber pleese\n";
	cin >> many;
	if(many<=15000)
	{
		 many=10 / 2;
		many = many % 5;
	}
	else if(many>15000&&many<=25000)
	{
		many = many % 8;

	}
	else {
		many = many % 12;
	}
	cout << many << endl;
   return 0;
}
