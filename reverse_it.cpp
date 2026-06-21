#include<bits/stdc++.h>
using namespace std;
struct Students{
    string name;
    int cls;
    char sec;
    int id;
};
int main(){
    int N;
    cin >> N;
    Students a[N];
    for(int i = 0; i < N; i++){
        cin >> a[i].name >> a[i].cls >> a[i].sec >> a[i].id;
    }
    for(int i = 0, j = N-1; i < j; i++,j--){
        swap(a[i].sec,a[j].sec);
    }
    
    for(int i = 0; i < N; i++){
        cout << a[i].name << " " << a[i].cls << " " << a[i].sec << " " << a[i].id << endl;
    }

    return 0;
}