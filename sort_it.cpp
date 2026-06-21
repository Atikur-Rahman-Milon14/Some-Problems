#include<bits/stdc++.h>
using namespace std;
struct Students{
    string name;
    int cls; 
    string sec;
    int id;
    int math_marks;
    int english_marks;
};
bool cmp(Students a, Students b){
    if(a.english_marks + a.math_marks > b.english_marks + b.math_marks){
        return true;
    }
    else if(a.english_marks + a.math_marks == b.english_marks + b.math_marks){
        if(a.id < b.id){
            return true;
        }
        else{
            return false;
        }
    }
    return a.english_marks + a.math_marks > b.english_marks + b.math_marks;
};
int main(){
    int N;
    cin >> N;
    Students a[N];
    for(int i = 0; i < N; i++){
        cin >> a[i].name >> a[i].cls >> a[i].sec >> a[i].id >> a[i].math_marks >> a[i].english_marks;
        int total_marks = a[i].math_marks + a[i].english_marks;
    }
    sort(a, a+N,cmp);
    for(int i = 0; i < N; i++){
        cout << a[i].name << " " << a[i].cls << " " << a[i].sec <<" " << a[i].id << " " << a[i].math_marks << " " << a[i].english_marks << endl;
    }
    return 0;
}