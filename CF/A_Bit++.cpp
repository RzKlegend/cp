#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,x=0;
    cin >> n;
    string s;
    while ( n--){
        cin>>s;
        if(s[1] == '+'){
            x++;
        }else{
            x--;
        }
    }
    cout<<x<<"\n";
    return 0;
}
