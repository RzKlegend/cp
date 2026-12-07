//not part of this contest
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int n;
    cin>>n;
    int k;
    cin>>k;
    int count = 0;
    vector<int> score(n);
    for(int i=0;i<n;i++){
        cin >> score[i];
        if(score[i]>=score[k-1] && score[i]>0){
            count++;
        }
    }          
    cout<<count<<"\n";

    return 0;
}