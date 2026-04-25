

#include <iostream>
#include <string>
using namespace std;
struct strnumber { int numofday, numofhours, numofminet, numofsecand; };
int readnum(string masege)
{
    int num;
    do
    {
        cout << masege << endl;;
        cin >> num;
   } while (num < 0);
    return num;
}
strnumber kalkolet()
{
    strnumber numee;
    numee.numofday = readnum("the enter of day");
    numee.numofhours = readnum("the enter of hours");
    numee.numofminet = readnum("theenter of minets");
    numee.numofsecand = readnum("the enter of secand");
    return numee;
}
float asma(strnumber kalkolet)
{
    int tahzen = 0;
    tahzen = kalkolet.numofday * 60 * 60 * 24;
    tahzen += kalkolet.numofhours * 60 * 60;
    tahzen += kalkolet.numofminet * 60;
    tahzen += kalkolet.numofsecand;
    return tahzen;
}
int main()
{
    cout << "your work in the scand" << asma(kalkolet()) << endl;
    return 0;
}

