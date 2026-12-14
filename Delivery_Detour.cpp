#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n,sx,sy,ex,ey,bx,by;
        cin>>n>>sx>>sy>>ex>>ey>>bx>>by;
        int dis = abs(sx - ex) + abs(sy-ey);
        if((sx == ex && ex == bx && min(sy, ey) < by && max(sy, ey) > by) || (sy == ey && ey == by && min(sx, ex) < bx && max(sx, ex) > bx))
        {
            dis+=2;
        }

        cout<<dis<<"\n";
    }
//codechef dsa monday munch 32 pratice

    return 0;
}