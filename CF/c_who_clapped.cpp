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
        cin>> n;
        vector<int> ppl(n);
        int count  = 0;
        for(int i = 0;i<n;i++){
            cin>> ppl[i];
        }

        bool ok = true;

        for(int i =0; i<n-1 ;i++){
            if(abs(ppl[i] - ppl[i+1]) > 1){
                ok = false;
                break;
            }
        }

        if(!ok){
            cout << -1 << "\n";
            continue;
        }

        for(int i = 0; i< n;i++){
            /*
            bool fromLeft = (i>0 && ppl[i-1] < ppl[i]);
            bool fromRight = (i < n-1 && ppl[i+1] < ppl[i]);
            if(!fromLeft && !fromRight){
                count++;
            } 
            */
        }

        cout<<count<<"\n";
    }

    return 0;
}