#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s; cin>>s;
    int count1 = 0; int count2 = 0;
    for(char c:s){
        if(c == '1'){
            count1++;
            count2 = 0;
        }else if(c == '0'){
            count2++;
            count1 = 0;
        }
        if(count1 >= 7 || count2 >= 7){
        cout<<"YES\n";
        return 0;
        }
    }
    
    cout<<"NO\n";
    

    return 0;
}