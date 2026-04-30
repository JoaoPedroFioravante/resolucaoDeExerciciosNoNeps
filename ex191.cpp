#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int li, ci, lf, cf;
    int matriz[n][n];
    int nlinhas;
    int total = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matriz[i][j];
        }
    }
    cin >> nlinhas;
    for (int i = 0; i < nlinhas; i++)
    {
        cin >> li >> ci >> lf >> cf;
        for (int x = li - 1; x <= lf - 1; x++)
        {
            for (int j = ci - 1; j <= cf - 1; j++)
            {
                total += matriz[x][j];
                matriz[x][j] = 0;
            }
        }
    }
    cout << total;
}