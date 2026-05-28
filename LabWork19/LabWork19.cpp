#include <iostream>
#include <iomanip> 

using namespace std;

template <class T, int N>
T ProcessMatrix(T(&matrix)[N][N])
{

    T minVal = matrix[0][0];
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            if (matrix[i][j] < minVal)
            {
                minVal = matrix[i][j];
            }
        }
    }

  
    for (int i = 0; i < N - 1; i++)
    {
        for (int j = 0; j < N - i - 1; j++)
        {
         
            if (matrix[j][j] > matrix[j + 1][j + 1])
            {
                T temp = matrix[j][j];
                matrix[j][j] = matrix[j + 1][j + 1];
                matrix[j + 1][j + 1] = temp;
            }
        }
    }

    return minVal;
}


template <class T, int N>
void PrintMatrix(T(&matrix)[N][N])
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cout << setw(6) << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{

  

    cout << "=== Massiv tupy INT ===" << endl;
    int intMatrix[3][3] = {
        { 9, 2, 3 },
        { 4, 1, 6 },
        { 7, 8, 5 }
    };

    cout << "Pochatkova matritsa:" << endl;
    PrintMatrix(intMatrix);

   
    int minInt = ProcessMatrix(intMatrix);

    cout << "\n Minimalmiy element: " << minInt << endl;
    cout << "Matritsa pislia sortuvannia:" << endl;
    PrintMatrix(intMatrix);

   
    cout << "== Massiv tupy FLOAT ===" << endl;
    float floatMatrix[3][3] = {
        { 5.5f, 1.2f, 9.9f },
        { 3.1f, 8.8f, 2.2f },
        { 0.5f, 4.4f, -1.1f } 
    };

    cout << "Pochatkova Matritsa:" << endl;
    PrintMatrix(floatMatrix);

  
    float minFloat = ProcessMatrix(floatMatrix);

    cout << "\nMinimalmiy element: " << minFloat << endl;
    cout << "Matritsa pislia sortuvannia:" << endl;
    PrintMatrix(floatMatrix);

    cout << endl;
    system("pause"); 
    return 0;
}