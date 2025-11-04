#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

const int SIZE = 20;     
const int LOW = -14;    
const int HIGH = 7;     

void CreateArray(int a[])
{
    for (int i = 0; i < SIZE; i++)
        a[i] = LOW + rand() % (HIGH - LOW + 1);
}

void PrintArray(int a[])
{
    for (int i = 0; i < SIZE; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

// --- Обчислення кількості та суми елементів за критерієм ---
// Критерій: усі додатні елементи, індекс яких не кратний 4
void Sum(int a[], int& count, int& sum)
{
    count = 0;
    sum = 0;
    for (int i = 0; i < SIZE; i++)
    {
        if (a[i] > 0 && i % 4 != 0)
        {
            count++;
            sum += a[i];
        }
    }
}

// --- Заміна знайдених елементів на нулі ---
void Replace(int a[])
{
    for (int i = 0; i < SIZE; i++)
    {
        if (a[i] > 0 && i % 4 != 0)
            a[i] = 0;
    }
}

// --- Головна функція ---
int main()
{
    srand((unsigned)time(NULL));

    int a[SIZE];
    int count, sum;

    // Формування масиву
    CreateArray(a);
    cout << "Original array:" << endl;
    PrintArray(a);

    // Обчислення кількості та суми за критерієм
    Sum(a, count, sum);
    cout << "Count of elements: " << count << endl;
    cout << "Sum of elements: " << sum << endl;

    // Заміна знайдених елементів на нулі
    Replace(a);
    cout << "Modified array:" << endl;
    PrintArray(a);

    return 0;
}
