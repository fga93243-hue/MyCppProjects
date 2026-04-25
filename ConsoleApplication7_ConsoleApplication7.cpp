#include <iostream>
#include <ctime>
#include <iomanip>
using namespace std;
int randomNumber(int From , int To)
{
     int readNumbe = rand() % (To - From + 1) + From;
	 return readNumbe;
}
void fillArrayWithNumbers(int arr[3][3], int Row, int Col)
{
    
    for (int i = 0; i < Row; i++)
    {
        for (int j = 0; j < Col; j++)
        {
          
            arr[i][j] = randomNumber( 1, 10);

        }
    }
}

void print2Array(int arr[3][3], int Row, int Col)
{
    for (int i = 0; i < Row; i++)
    {
        for (int j = 0; j < Col; j++)

        cout << setw(2) << setfill('0') << arr[i][j] << "     ";
        cout << endl;

    }

}
void addTwoMatrix(int arr1[3][3], int arr2[3][3], int arrResult[3][3], int Row, int Col)
{
    for (int i = 0; i < Row; i++)
    {
        for (int j = 0; j < Col; j++)
        {
            arrResult[i][j] = arr1[i][j] * arr2[i][j];
        }
    }
}
int main()
{
    int Matrix1[3][3];
    int Matrix2[3][3];
    int MatrixResults[3][3];
    srand((unsigned)time(NULL));

	fillArrayWithNumbers(Matrix1, 3, 3);// fill the array with random numbers
	cout << "Array of random numbers: Matrix1" << endl;
	print2Array(Matrix1, 3, 3);// print the array
    fillArrayWithNumbers(Matrix2, 3, 3);
    cout << "Array of random numbers: Matrix2" << endl;
	print2Array(Matrix2, 3, 3);
	cout << "Array of random numbers: MatrixResults" << endl;
	addTwoMatrix(Matrix1, Matrix2, MatrixResults, 3, 3);// add the two arrays and save the result in MatrixResults
	print2Array(MatrixResults, 3, 3);
    return 0;
}

