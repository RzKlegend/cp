//codechef dsa monday munch 32 pratice
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int c,g,f;
    cin>>f>>c>>g;
    int total = c*g;
    
    if(f < total){
        cout<< "A\n";
    }
    else if( f == total){
        cout<<"EQUAL\n";
    }else{
        cout<<"B\n";
    }
}
