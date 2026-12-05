#include <iostream>
using namespace std;

void largerThan(int numbers[], int size, int n);

int main()
{
    const int SIZE = 10;
    int numbers[SIZE];
    int n;

    cout << "Enter 10 integers:" << endl;

    for (int i = 0; i < SIZE; i++)
    {
        cin >> numbers[i];
    }

    cout << "Enter a number n: ";
    cin >> n;

    largerThan(numbers, SIZE, n);

    return 0;
}

void largerThan(int numbers[], int size, int n)
{
    cout << "Numbers greater than " << n << ":" << endl;

    for (int i = 0; i < size; i++)
    {
        if (numbers[i] > n)
        {
            cout << numbers[i] << endl;
        }
    }
}
