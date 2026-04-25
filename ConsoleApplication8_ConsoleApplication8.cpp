#include <iostream>
#include <iomanip>

using namespace std;

// دالة الطباعة: وظيفتها عرض المصفوفة بشكل منسق فقط
void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
    cout << "\nMatrix Content:\n";
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            cout << setw(3) << arr[i][j] << " ";
        }
        cout << "\n";
    }
}

/**
 * دالة العد الذكية:
 * تبحث عن رقم معين وتتوقف فوراً إذا تجاوزت حداً معيناً (Limit)
 * هذا يوفر وقت المعالج في المصفوفات الكبيرة
 */
short CountUntil(int Matrix[3][3], int LookFor, short Rows, short Cols, short Limit)
{
    short Count = 0;
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Matrix[i][j] == LookFor)
            {
                Count++;
            }

            // إذا وصلنا للهدف، لا داعي لإكمال العد
            if (Count > Limit)
            {
                return Count;
            }
        }
    }
    return Count;
}

/**
 * دالة اتخاذ القرار:
 * تعتمد على دالة العد لتقرر هل المصفوفة Sparse أم لا
 */
bool IsSparseMatrix(int Matrix[3][3], short Rows, short Cols)
{
    short MatrixSize = Rows * Cols;
    short HalfSize = MatrixSize / 2;

    // نرسل رقم 0 للبحث عنه، ونضع HalfSize كحد أقصى للعد
    return (CountUntil(Matrix, 0, Rows, Cols, HalfSize) > HalfSize);
}

int main()
{
    // مصفوفة تجريبية: 5 أصفار (أكثر من النصف) -> نعم Sparse
    int Matrix1[3][3] = {
        {0, 0, 12},
        {0, 0, 1},
        {0, 9, 9}
    };

    PrintMatrix(Matrix1, 3, 3);

    if (IsSparseMatrix(Matrix1, 3, 3))
    {
        cout << "\nResult: Yes, it is a Sparse Matrix.\n";
    }
    else
    {
        cout << "\nResult: No, it is NOT a Sparse Matrix.\n";
    }

    system("pause>0");
    return 0;
}