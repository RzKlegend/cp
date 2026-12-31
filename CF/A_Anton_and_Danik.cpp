#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin>>n;
    string s; cin>>s;
    int a = 0; int d = 0;
    for(char c : s){
        if(c == 'A'){
            a++;
        }else if(c == 'D'){
            d++;
        }
    }
    if(a>d){
        cout<< "Anton\n";
    }else if(a==d){
        cout<<"Friendship\n";
    }else{
        cout<<"Danik\n";
    }

    return 0;
}