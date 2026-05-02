#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n, x, soma;
    cin >> n;
    int matriz[n][n];
    int linha, coluna;
    pair<int, int> valor1;
    pair<int, int> valor2;
    valor2.first = -1;
    for (int i = 0; i < n; i++)
    {
        soma = 0;
        for (int j = 0; j < n; j++)
        {
            cin >> x;
            matriz[i][j] = x;
            soma += x;
        }
        if (i == 0)
        {
            valor1.first = soma;
            valor1.second = 1;
        }
        else if (valor1.first != soma)
        {
            if (valor2.first == -1)
            {
                valor2.first = soma;
            }
            valor2.second++;
        }
        else
        {
            valor1.second++;
        }
    }
    if (valor1.second != 1)
    {
        x = valor1.first;
    }
    else
    {
        x = valor2.first;
    }
    for (int i = 0; i < n; i++)
    {
        soma = 0;
        for (int j = 0; j < n; j++)
        {
            soma += matriz[i][j];
        }
        if (soma != x)
        {
            linha = i;
            break;
        }
    }
    for(int i = 0; i<n; i++){
        soma = 0;
        for(int j = 0; j<n; j++){
            soma+= matriz[j][i];
        }
        if(soma != x){
            coluna = i;
            break;
        }
    }
    cout << x-(soma - matriz[linha][coluna]) << " " << matriz[linha][coluna] << endl;
    return 0;
}