#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin>>n>>s;
        int count = 0;
        for(int i =0;i<n;i++){
            if(s[i] == 'R'){
                int j = i;
                while(j<n && s[j] == 'R'){
                    j++;
                }
                int len = j - i;
                count += (len + 1)/2; //or basically ceil(len)/2; , if 2 red blocks, --> they become 1 blue block
                i = j; 
            }else{
                i++;
            }
        }
        cout<< n - count <<"\n";
        
    }

    return 0;
}