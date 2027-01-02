#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s; cin>>s;
    int n = s.size();
    string ans = "";
    bool addspace = false;
    
    for(int i = 0 ; i < n; i++){
        if(i + 2 < n && s[i] == 'W' && s[i+1] == 'U' && s[i+2] == 'B'){
            i+=3;
        }
    }

    return 0;
}