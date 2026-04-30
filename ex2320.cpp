#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b, x;
    cin >> a >> b;
    vector<int> sequencia;
    vector<pair<int, int>> subsequencia;
    for (int i = 0; i < a; i++)
    {
        cin >> x;
        sequencia.push_back(x);
    }
    for (int i = 0; i < b; i++)
    {
        cin >> x;
        subsequencia.emplace_back(x, -1);
    }
    x = 0;
    for (int i = 0; i < b; i++)
    {
        for (int j = x; j < a; j++)
        {
            if (subsequencia.at(i).first == sequencia.at(j))
            {
                subsequencia.at(i).second = j;
                x = j;
                break;
            }
        }
    }
    pair<int, int> comparador = subsequencia[0];
    for (int i = 0; i < subsequencia.size(); i++)
    {
        if (comparador.second == -1)
        {
            cout << "N";
            return 0;
        }
        if (i > 0 && subsequencia.at(i).second < comparador.second)
        {
            cout << "N";
            return 0;
        }
        comparador = subsequencia.at(i);
    }
    cout << "S";
    return 0;
}