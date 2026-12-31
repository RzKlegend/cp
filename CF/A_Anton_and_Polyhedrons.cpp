#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin>>n;
    
    int total = 0;
    for(int i = 0; i<n;i++){
        string s; cin>>s;
        if(s[0] == 'T') total += 4;
        else if ( s[0] == 'C') total += 6;
        else if(s[0] == 'O') total += 8;
        else if(s[0] == 'D') total+=12;
        else if(s[0] == 'I') total += 20;
    }
    cout<<total<<"\n";
    return 0;
}