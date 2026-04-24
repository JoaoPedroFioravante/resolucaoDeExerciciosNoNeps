#include <iostream>
#include <utility>
#include <queue>
#include <string>
using namespace std;

int main(){
    int n, c;
    cin >> n >> c;
    int t, d;
    int totalEspera = 0;
    int qtdEspera[n];
    for(int i = 0; i<n; i++){
        qtdEspera[i] = 0;
    }
    queue<pair<int, int>> fila;
    for(int i = 0; i< c; i++){
        cin >> t>>d;
        int menorEspera;
        for(int j = 0; j<n; j++){
            if(j == 0) menorEspera = 0;
            if(qtdEspera[menorEspera] > qtdEspera[j]) menorEspera = j;
        }
        if((qtdEspera[menorEspera] - t) > 20) totalEspera++;
        if((qtdEspera[menorEspera] - t) < 0) qtdEspera[menorEspera] = t;
        qtdEspera[menorEspera] += d;
    }
    cout<<totalEspera<<endl;
}