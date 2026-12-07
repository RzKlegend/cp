#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,m,a;
    cin >> n>>m>>a;

    ll sn = (n+a-1)/a;
    ll sm = (m+a-1)/a;
    cout<< sm * sn << "\n";

    return 0;
}