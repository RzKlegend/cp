//wrong answer

#include<bits/stdc++.h>
using namespace std;
int main(){
    using ll = long long;
    int T;
	cin>>T;
	while(T--){
	    int n;
	    string s;
	    cin>>n>>s;
	    vector<bool> broken(26, true);
	    int count = 1;
	    for(int i =0;i<n;i++){
	        if(i+1 < n && s[i]==s[i+1]){
	            count++;
	        }else{
	            if(count %2 == 0){
	                broken[s[i] - 'a'] = false;
	            }    
	        }
	        count  = 1;
	    }
	    
	    
	   
	    
	    for(int i = 0;i<26 ;i++){
	        if(broken[i]){
	            cout<< char('a' + i);
	        }
	    }
	    cout<<"\n";
	}
}