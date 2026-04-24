#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> vetor(16);
    int indexMaior, indexErase;
    for(int i = 0; i<16; i++) {
        cin>>vetor[i];
    }
    for(int i = 0; i<15; i++){
        if(i == 0 || i==8 || i==12 ){
            indexMaior = 1;
        }
        indexErase = indexMaior;
        if(vetor[indexMaior] == 1 || vetor[indexMaior] == 9){
            indexErase = indexMaior-1;
        }
        if(vetor.size() == 2){
            cout << "final";
            return 0;
        }
        if(vetor[indexMaior] == 1 && vetor[indexMaior-1] == 9 
            || vetor[indexMaior] == 9 && vetor[indexMaior-1] == 1){
                if(i<8){
                    cout << "oitavas";
                    return 0;
                }
                else if(i<12){
                    cout << "quartas";
                    return 0;
                }
                cout << "semifinal";
                return 0;
                
        }
        vetor.erase(vetor.begin()+indexErase);
        indexMaior++;
    }
    return 0;
}