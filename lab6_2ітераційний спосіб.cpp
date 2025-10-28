#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <locale>
using namespace std;

void GenerateArray(int a[], int n, int minVal, int maxVal)
{
    for (int i = 0; i < n; i++)
        a[i] = rand() % (maxVal - minVal + 1) + minVal;
}

void PrintArray(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << setw(5) << a[i];
    cout << endl;
}

int FindMaxIndex(const int a[], int n)
{
    int maxIndex = 0;
    for (int i = 1; i < n; i++)
        if (a[i] > a[maxIndex])
            maxIndex = i;
    return maxIndex;
}

int FindMinIndex(const int a[], int n)
{
    int minIndex = 0;
    for (int i = 1; i < n; i++)
        if (a[i] < a[minIndex])
            minIndex = i;
    return minIndex;
}

int main()
{
    setlocale(LC_ALL, "C");

    srand((unsigned)time(NULL));

    const int SIZE = 10;
    const int MIN_VAL = -50;
    const int MAX_VAL = 50;
    int a[SIZE];

    cout << "Initial array:" << endl;
    GenerateArray(a, SIZE, MIN_VAL, MAX_VAL);
    PrintArray(a, SIZE);

    int maxIndex = FindMaxIndex(a, SIZE);
    int minIndex = FindMinIndex(a, SIZE);

    cout << "\nIndex of minimum element: " << minIndex
        << " (value = " << a[minIndex] << ")" << endl;
    cout << "Index of maximum element: " << maxIndex
        << " (value = " << a[maxIndex] << ")" << endl;

    return 0;
}
