#include <iostream>
#include <ctime>
using namespace std;

//Задача 1
void PrintDoblArr(int** arr, int row, int col)
{
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
            cout << arr[i][j] << "\t";
        cout << endl;
    }
}

int main()
{
    int row = 2, col = 3;

    int** arr = new int* [row];
    for (int i = 0; i < row; i++)
        arr[i] = new int[col] { i + 1, i + 2, i + 3 };

    PrintDoblArr(arr, row, col);

    for (int i = 0; i < row; i++)
        delete[] arr[i];
    delete[] arr;

    return 0;
}
//Задача 2
#include <iostream>
#include <ctime>
using namespace std;

void InitRandArr(int** arr, int row, int col, int min, int max)
{
    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            arr[i][j] = min + rand() % (max - min + 1);
}

void PrintDoblArr(int** arr, int row, int col)
{
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
            cout << arr[i][j] << " ";
        cout << endl;
    }
}

int main()
{
    srand(time(0));

    int row = 3, col = 4;
    int** arr = new int* [row];
    for (int i = 0; i < row; i++)
        arr[i] = new int[col];

    InitRandArr(arr, row, col, -10, 20);
    PrintDoblArr(arr, row, col);

    for (int i = 0; i < row; i++)
        delete[] arr[i];
    delete[] arr;

    return 0;
}
//Задача 3
#include <iostream>
using namespace std;

void AddElement(int*& arr, int& size, int value)
{
    int* temp = new int[size + 1];
    for (int i = 0; i < size; i++)
        temp[i] = arr[i];
    temp[size] = value;

    delete[] arr;
    arr = temp;
    size++;
}

int* GetPositive(int** arr, int row, int col, int& size)
{
    int* result = nullptr;
    size = 0;

    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            if (arr[i][j] > 0)
                AddElement(result, size, arr[i][j]);

    return result;
}

int main()
{
    int row = 2, col = 3;
    int** arr = new int* [row];

    for (int i = 0; i < row; i++)
        arr[i] = new int[col] { -1, 2, 3 };

    int size;
    int* posArr = GetPositive(arr, row, col, size);

    for (int i = 0; i < size; i++)
        cout << posArr[i] << " ";

    for (int i = 0; i < row; i++)
        delete[] arr[i];
    delete[] arr;
    delete[] posArr;

    return 0;
}
//Задача 4
#include <iostream>
using namespace std;

int** Copy2DArray(int** arr, int row, int col)
{
    int** copy = new int* [row];
    for (int i = 0; i < row; i++)
    {
        copy[i] = new int[col];
        for (int j = 0; j < col; j++)
            copy[i][j] = arr[i][j];
    }
    return copy;
}

int main()
{
    int row = 2, col = 2;
    int** arr = new int* [row];

    for (int i = 0; i < row; i++)
        arr[i] = new int[col] { i, i + 1 };

    int** copy = Copy2DArray(arr, row, col);

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
            cout << copy[i][j] << " ";
        cout << endl;
    }

    for (int i = 0; i < row; i++)
    {
        delete[] arr[i];
        delete[] copy[i];
    }
    delete[] arr;
    delete[] copy;

    return 0;
}
//Задача 5
#include <iostream>
using namespace std;

template <typename T>
void Print2D(T** arr, int row, int col)
{
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
            cout << arr[i][j] << " ";
        cout << endl;
    }
}

template <typename T>
T** Copy2D(T** arr, int row, int col)
{
    T** copy = new T * [row];
    for (int i = 0; i < row; i++)
    {
        copy[i] = new T[col];
        for (int j = 0; j < col; j++)
            copy[i][j] = arr[i][j];
    }
    return copy;
}

int main()
{
    int row = 2, col = 3;
    int** arr = new int* [row];

    for (int i = 0; i < row; i++)
        arr[i] = new int[col] { 1, 2, 3 };

    int** copy = Copy2D(arr, row, col);
    Print2D(copy, row, col);

    for (int i = 0; i < row; i++)
    {
        delete[] arr[i];
        delete[] copy[i];
    }
    delete[] arr;
    delete[] copy;

    return 0;
}


