#include <iostream>
using namespace std;
int main()
{
    int nam1, nam2,temp;
    cout << "ask the use namber enter\n ";
    cin >> nam1;
        cin>>nam2;
    temp = nam1;
    nam1 = nam2;
    nam2 = temp;
    cout << " ----------\n";
    cout << nam1 << endl;
    cout << nam2 << endl;
    return 0;
    
}
