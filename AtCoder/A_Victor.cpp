#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s1,s2; int v1,v2;
    cin>>s1>>v1>>s2>>v2;
    if(v1>v2){
        cout<<s1<<"\n";
    }else if(v1 == v2){
        cout<<"DRAW\n";
    }else{
        cout<<s2<<"\n";
    }

    return 0;
}