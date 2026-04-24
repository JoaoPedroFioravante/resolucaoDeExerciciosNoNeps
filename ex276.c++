#include <iostream>
#include <vector>
#include <utility>
#include <string>

using namespace std;

int main(){
    int a, b;
    int eraseIndex;
    int indexMaior = 1;
    vector<char> times = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P'};
    for(int i = 0; i<15; i++){
        cin >> a >> b;
        if(i == 0|| i == 8 || i==12 || i == 14){
            indexMaior = 1;
        }        
        if(a < b){
            eraseIndex = indexMaior-1;
        }
        else{
            eraseIndex = indexMaior;
        }
        indexMaior++;
        times.erase(times.begin()+eraseIndex);
        if(i == 7 || i == 11){
            for(int j = 0; j<times.size(); j++){
                cout << times[j];
            }
        }
    }
    cout << times[0] << endl;
}