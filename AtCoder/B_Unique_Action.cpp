#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin>>n;
    vector<int> auction(n);
    vector<int> freq(101,0);

    for(int i =0;i<n;i++){
        cin >> auction[i];
        freq[auction[i]]++;
    }
    int max_bid = -1;
    int winner = -1;
    for(int i = 0;i<n;i++){
        if(freq[auction[i]] == 1 && auction[i] > max_bid){
            max_bid = auction[i];
            winner = i+1;
        }
    }

    cout << winner << "\n";

    return 0;
}