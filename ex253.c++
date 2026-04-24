#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

bool ordenarPelaHabilidade(pair<string, int> a, pair<string, int> b){
    return a.second >= b.second;
}

bool ordenarPorNome(string a, string b){
    return a < b;
}

int main(){
    int n, t;
    cin >> n >> t;
    vector<pair<string, int>> alunos(n);
    int x = n%t;
    if(x!=0) x = (n/t)+1;
    vector<vector<string>> times(t);

    for(int i = 0; i<n; i++){
        cin >> alunos[i].first >> alunos[i].second;
    }
    sort(alunos.begin(), alunos.end(), ordenarPelaHabilidade);
    //distribuição
    for(int i = 0; i<n; i++){
        times[i%t].push_back(alunos[i].first);
    }
    for(int  i = 0; i<t; i++){
        sort(times[i].begin(), times[i].end(), ordenarPorNome);
    }
    
    for(int i = 0; i<t; i++){
        cout << "Time "<< i+1 << endl;
        for(int j =0; j<times[i].size(); j++){
            cout<<times[i][j]<<endl;
        }
        cout<<endl;
    }

}