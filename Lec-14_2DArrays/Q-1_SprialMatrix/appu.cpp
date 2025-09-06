#include <iostream>
#include <vector>
#include <string>
#include <cstring>
using namespace std;

void spiralMatrix(int matrix[][4], int n, int m)
{
    int sc = 0, sr = 0;
    int er = n - 1;
    int ec = m - 1;

    while (sr <= er && sc <= ec)
    {
        // Top
        for (int i = sc; i <=ec; i++)
        {
            cout << matrix[sr][i] << ",";
        }
        // Right
        for (int i = sr + 1; i <= er; i++)
        {
            cout << matrix[i][ec] << ",";
        }
        // BUTTOM
        for (int i = ec - 1; i >= sc; i--)
        {
            cout << matrix[er][i] << ",";
        }
        // Left
        for (int i = er - 1; i >= sr + 1; i--)
        {
            cout << matrix[i][sc]<<",";
        }

        sr++;
        sc++;
        er--;
        ec--;
    }
}

int main()
{
    int mat[4][4] = { {1,2,3,4},
                      {5,6,7,8},
                    {9,10,11,12},
                     {13,14,15,16} };
int n=4,m=4;
 spiralMatrix(mat,n,m);            
return 0;
}