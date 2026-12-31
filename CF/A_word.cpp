#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s; cin>>s;
    int upper = 0;
    for(char c : s){
        if(isupper(c)){
            upper++;
        }
    }
    int lower = s.length() - upper;
    if(upper > lower){
        for (char &c : s) c = toupper(c);
    }else{
        for(char &c : s) c = tolower(c);
    }

    cout<<s<<"\n";
    return 0;
}