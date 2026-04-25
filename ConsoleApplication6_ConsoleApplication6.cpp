#include <iostream>
using namespace std;
#include <fstream>
#include <string>
void PrintFileContenet(string FileName);
int main()
{
	fstream file;
	file.open("MyFile.txt", ios::out);
	if (file.is_open())
	{
		file << "Hello, World okey!" << endl;
		file << "My name is Firas Mohammod Jaara" << endl;
		file.close();
	}
		PrintFileContenet("MyFile.txt");
		return 0;
	
}
   void PrintFileContenet(string FileName)
   {
	   fstream MyFile;
	   MyFile.open(FileName, ios::in);//read Mode
	   if (MyFile.is_open())
	   {
		   string Line;
		   while (getline(MyFile, Line))
		   {
			   cout << Line << endl;
		   }
		   MyFile.close();
	   }
   }
  

