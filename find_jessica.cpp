#include<bits/stdc++.h>
using namespace std;
int main(){
    string N;
    getline(cin,N);
    stringstream ss(N);
    string word;
    bool find = false;
    while (ss >> word)
    {
        if(word == "Jessica"){
            find = true;
        }
    }
    if(find == false){
        cout << "NO";
    }
    else{
        cout << "YES";
    }
    return 0;
}