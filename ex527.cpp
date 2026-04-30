#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>
using namespace std;

bool sortMais(pair<int, int> a, pair<int, int> b)
{
    return a.second < b.second;
}

int main()
{
    int n, m;
    cin >> n >> m;
    int volta;
    vector<pair<int, int>> competidores;
    for (int i = 1; i <= n; i++)
    {
        int tempo = 0;
        for (int j = 0; j < m; j++)
        {
            cin >> volta;
            tempo += volta;
        }
        competidores.emplace_back(i, tempo);
    }
    sort(competidores.begin(), competidores.end(), sortMais);
    cout << competidores[0].first << endl;
}