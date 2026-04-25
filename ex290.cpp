    #include <iostream>
    #include <utility>
    #include <vector>

    using namespace std;

    void limpaVetor(int *aeros){
        for(int i = 0; i<101; i++){
            aeros[i] = 0;
        }
    }

    int main(){
        int linhas, a, v, x, y;
        int aeros[101];
        vector<pair<int, int>> maiores;
        int testeNum = 1;
        do{
            limpaVetor(aeros);
            cin >> a >> v;
            for(int i = 0; i<v; i++){
                cin >> x >> y;
                aeros[x]++;
                aeros[y]++;
            }
            maiores.clear();
            for(int i = 1; i<=a; i++){
                if(i == 1){
                    maiores.emplace_back(aeros[i], i);
                }
                else if(aeros[i] > maiores.front().first){
                    maiores.clear();
                    maiores.emplace_back(aeros[i], i);
                }
                else if(aeros[i] == maiores.front().first){
                    maiores.emplace_back(aeros[i], i);
                }
            }
            if(a != 0 && v!= 0){
                cout << "Teste " << testeNum << endl;
                for(int i = 0; i<maiores.size(); i++){
                    cout << maiores.at(i).second << " ";
                }
                cout << endl;
            testeNum++;
            }
        }
        while (a != 0 && v != 0);
        
    }