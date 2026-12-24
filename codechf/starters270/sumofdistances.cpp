#include<bits/stdc++.h>
using namespace std;
int main(){
    using ll = long long;
    int T;
	cin>>T;
	while(T--){
        int a,b,d;
        cin>>a>>b>>d;
        
        int mx = max(a,b) + d;
        int mn = min(a,b) -d;
        ll ds = abs(a-b);
        
        
        if(d<ds){
            cout<< 0 <<"\n";
        }
        else if(d == ds){
            cout<<ds+1<<"\n";
        }else if((d-ds)%2 ==0){
            cout<<2<<"\n";
        }
        else{
            cout<<0<<"\n";
        }
        
	}
}