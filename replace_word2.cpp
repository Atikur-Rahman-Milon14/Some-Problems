#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;
    cin >> N;
    for(int i = 0; i < N; i++){
        string input1;
        cin >> input1;
        string target_input;
        cin >> target_input;
        while (input1.find(target_input) != string::npos)
        {

            int st = input1.find(target_input);
            input1.replace(st, target_input.size(), "#" );
        }
        
        cout << input1 << endl;
    }
    return 0;
}