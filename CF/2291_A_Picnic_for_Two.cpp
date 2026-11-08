//codeforces round 1138 (div3)

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int l,a,b;
        cin>>l>>a>>b;
        int ideal =0;
        
        vector<bool> strawberry(l, false); // here we are basically saying that no strawberries and blueberries are kept on the toast
        vector<bool> blueberry(l,false);

        for(int i=0;i<=l-1;i++){   // once kept at a position 'pos', marks that a berry is kept on toast
            int pos = (i*a) % l;
            strawberry[pos]=true;
        }

        for(int j=0;j<=l-1;j++){
            int pos = (j*b) % l;
            blueberry[pos ] = true;
        }
        for(int s=0;s<=l-1;s++)                  //checking if both berries are kept on the same slice of toast, if yes then ideal++
            if(strawberry[s] && blueberry[s]){
                ideal++;
            }
        cout<<ideal<<endl;
    }

    return 0;
}
