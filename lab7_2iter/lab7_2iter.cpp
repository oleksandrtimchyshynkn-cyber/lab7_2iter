#include <iostream>
#include <iomanip>
#include <ctime>

using namespace std;

void create(int** M, const int n, const int max, const int min);
void print(int** M, const int n);
void findMinDiagonal(int** M, const int n, int& minElement, int& index);

int main()
{
    srand((unsigned)time(NULL));

    const int MAX = 20;
    const int MIN = 1;

    int n;

    cout << "n = ";
    cin >> n;

    int** M = new int* [n];
    for (int i = 0; i < n; i++)
        M[i] = new int[n];

    create(M, n, MAX, MIN);

    cout << "\nMatrix:\n";
    print(M, n);

    int minElement;
    int index;

    findMinDiagonal(M, n, minElement, index);

    cout << "\nMinimal element of main diagonal = "
        << minElement << endl;
    cout << "Index = [" << index << "][" << index << "]" << endl;

    for (int i = 0; i < n; i++)
        delete[] M[i];
    delete[] M;

    return 0;
}

void create(int** M, const int n, const int max, const int min)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            M[i][j] = min + rand() % (max - min + 1);
}

void print(int** M, const int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            cout << setw(4) << M[i][j];
        cout << endl;
    }
}

void findMinDiagonal(int** M, const int n, int& minElement, int& index)
{
    minElement = M[0][0];
    index = 0;

    for (int i = 1; i < n; i++)
    {
        if (M[i][i] < minElement)
        {
            minElement = M[i][i];
            index = i;
        }
    }
}