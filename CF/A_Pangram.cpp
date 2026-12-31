#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin>>n;
    string s; cin>>s;
    set<char> st; // a set removes all duplicates in a string, and here then it is storing in st
    for(char c : s){
        st.insert(tolower(c)); // converts all of the letters in the string to lowercase
    }

    cout<< (st.size() == 26 ? "YES\n" : "NO\n"); // since there are no duplicates in the string, if there are 26 characters in the string then yes, or else no

    return 0;
}