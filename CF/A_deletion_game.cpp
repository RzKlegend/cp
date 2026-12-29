#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n; cin>>n;
        vector<int> integers(n);
        for(int i = 0;i<n;i++){
            cin>>integers[i];
        }
        set<int> board(integers.begin(),integers.end());

        int erased = 0;
        for(int k = n-1; k>=1; k--){
            int z = integers[k];
            bool ok = false;
            for(int x : board){
                if(x>=z){
                    break;
                }
                int y = z-x;
                if(board.count(y)){
                    ok  = true;
                    break;
                }
            }
            if(ok){
                board.erase(z);
                erased++;
            }
        }
        cout<<erased<<"\n";

    }

    return 0;
}