#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>
#include <ctime>

using namespace std;

/* ==========================================
   1. ÃÏæÇÊ ÇáÅÏÎÇá (Input Tools)
   ========================================== */

string ReadString(string Message = "Please Enter a String") {
    string S1;
    cout << Message << ": ";
    getline(cin >> ws, S1);
    return S1;
}

short ReadNumber(string Message = "Enter a Number") {
    short Number;
    cout << Message << ": ";
    cin >> Number;
    return Number;
}

/* ==========================================
   2. ÃÏæÇÊ ÇáÚÔæÇÆíÉ (Random Tools)
   ========================================== */

int RandomNumber(int From, int To) {
    return rand() % (To - From + 1) + From;
}

/* ==========================================
   3. ÃÏæÇÊ ÇáãÕİæİÇÊ (Array Tools)
   ========================================== */

   // ÊÚÈÆÉ ãÕİæİÉ ÈÃÑŞÇã ÚÔæÇÆíÉ
void FillArrayWithRandomNumbers(int arr[100], int& arrLength) {
    arrLength = ReadNumber("How many elements do you want in the array?");
    for (int i = 0; i < arrLength; i++) {
        arr[i] = RandomNumber(1, 100); // ÊæáíÏ ÑŞã Èíä 1 æ 100
    }
}

// ØÈÇÚÉ ãÕİæİÉ ÈÔßá ÃäíŞ
void PrintArray(int arr[100], int arrLength) {
    for (int i = 0; i < arrLength; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

/* ==========================================
   4. ãäØŞÉ ÇáÍá (Logic Zone)
   ========================================== */

void Solve() {
    int arr[100], arrLength = 0;

    // 1. ÊÚÈÆÉ ÇáãÕİæİÉ
    FillArrayWithRandomNumbers(arr, arrLength);

    // 2. ØÈÇÚÉ ÇáãÕİæİÉ
    cout << "\nArray Elements: ";
    PrintArray(arr, arrLength);

    // åäÇ íãßäß ÅÖÇİÉ Ãí ãäØŞ ÌÏíÏ (ãËá ÇáÈÍË¡ ÇáÌãÚ¡ Ãæ ÇáÚßÓ)
}

/* ==========================================
   5. ÇáãÍÑß ÇáÃÓÇÓí (Main)
   ========================================== */

int main() {
    // ÈĞÑ ãÍÑß ÇáÚÔæÇÆíÉ ÈÇáæŞÊ ÇáÍÇáí
    srand((unsigned)time(NULL));

    Solve();

    system("pause>0");
    return 0;
}