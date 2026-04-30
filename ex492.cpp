#include <bits/stdc++.h>

using namespace std;

int main(){
    int n, bola, x = 0; 
    cin >> n;
    int y = n;
    for(int i = n; i>0; i--){
        x+=i;
    } 
    vector<int> bolas;
    for(int i = n; i>0; i--){
        cin >> bola;
        bolas.push_back(bola);
    }
    for(int i = n; i>1; i--){
        for(int j = 1; j<i; j++){
            if(bolas.at(y-i) != bolas.at(y-i+1)){
                bolas.push_back(-1);
            }
            else{
                bolas.push_back(1);
            }
            y++;
        }
    }
    if(bolas.back() == -1){
        cout << "branca";
        return 0;
    }
    cout << "preta";
    return 0;
}