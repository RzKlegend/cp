#include <bits/stdc++.h>

//https://codeforces.com/problemset/problem/50/A
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    int count =0;
    cin>>s;

    for(int i=0;i<s.length();i++){
        
        if(s[i] == '4' || s[i] == '7'){
            
            count++;
        }
    }
    if(count == 4 || count == 7){
        cout<<"YES\n";
    }else{
        cout<<"NO\n";
    }

    return 0;
}
