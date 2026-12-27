//codechef dsa monday munch 32 pratice
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int n; cin>>n;
    vector<int> pens(n);
    int count = 0;
    
    for(int i = 0;i<n;i++){
        cin >> pens[i];
        
    }

    for(int i = 0;i<n-1;i++){
        if(pens[i] % 2 != 0 && pens[i+1] % 2 == 0){
            count++;
        }
    }
    cout<<count<<"\n";
}
