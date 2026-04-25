#include <iostream>
#include <string>
using namespace std;
string ReadString()
{
	string s;
	cout << "Enter a string: ";
	getline(cin, s);	
	return s;
}
char ReadChar()
{
	char c;
	cout << "Enter a character: ";
	cin >> c;
	return c;
}
int CountLetter(string s, char c, bool MatchCase = true)
{
    int count = 0;
    for (int i = 0; i < s.length(); i++)
    {
        if (MatchCase)
        {
      
            if (s[i] == c) count++;
        }
        else
        {
            
            if (tolower(s[i]) == tolower(c))
                count++;
        }
    }
    return count;
}
int main()
{
	string s = ReadString();
	char c = ReadChar();
    cout << "The character '" << c << "' occurs " << CountLetter(s, c) << " times in the string \"" << s << "\" when converted to uppercase Or Lowercase." << endl;
	bool cheack=false;
	cout << "The character '" << c << "' occurs " << CountLetter (s,c,false)<< " times in the string \"" << s << "\" when converted to uppercase Or Lowercase." << endl;
	return 0;
}
