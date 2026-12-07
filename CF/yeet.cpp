//https://codeforces.com/problemset/problem/1030/A
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n; cin>>n;
    vector<int> question(n);
    
    int count = 0;
    for(int i =0;i<n;i++){
        cin>>question[i];
        if(question[i] == 1 ){
            count++;
        }
    }
    if(count >= 1){
        cout<<"hard\n";
    }else{
        cout<<"easy\n";
    }

    return 0;
}