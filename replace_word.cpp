#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;
    cin >> N;
    for(int i = 0; i < N; i++){
        string word;
        cin >> word;
        string target;
        cin >> target;
        if(word.find(target) != string::npos){
        int goted = word.find(target);
        word.replace(goted, target.size(), "#");
        }
        
        cout << word << endl;
    }

    return 0;
}