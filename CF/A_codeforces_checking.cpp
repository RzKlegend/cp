#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    const string target = "codeforces";
    while (t--) {
        char c; cin>>c;
        if(target.find(c) != string::npos){
            cout<<"yes\n";
        }else{
            cout<<"no\n";
        }
    }

    return 0;
}