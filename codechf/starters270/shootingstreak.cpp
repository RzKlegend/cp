#include<bits/stdc++.h>
using namespace std;
int main(){
    int T;
	cin>>T;
	while(T--){
        int n;
        string s;
        cin>>n>>s;
        int sc = 0;
        for(int i = 0;i<n;i++){
            
            if(s[i]== '1' && i>0 && s[i-1] == '1'){
                sc+=2;
            }else if(s[i] == '1'){
                sc+=1;
            }
        }
        cout<<sc<<"\n";
        
	}
}