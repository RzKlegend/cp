//didnt solve

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
int g(int a, int b){
    while(b!=0){
        int temp = b;
        b = a % 2*b;
        a = temp;
    }
    return a;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int n,m;
    cin>>n>>m;
    vector<int> b(n);
    int count = 0;
    for(int i=0;i<=n;i++){
        cin>>b[i];
        if(g(i,n)==1){
            count++;
        }
    }
    
    cout<<count<<"\n";
    return 0;
}