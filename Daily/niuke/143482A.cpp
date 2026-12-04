#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    int c0=0,c1=0;
    for (char i : s) {
        if (i=='1')c0++;
        else c1++;
    }
    int odd=n/2;
    int even=(n+1)/2;
    if (c1>even||c0>odd) cout<<"-1"<<endl;
    else {
        int odd1=2;
        int even1=1;
        for (char i : s) {
            if (i=='0') {
                cout<<even1<<" ";
                even1+=2;
            }
            else {cout<<odd1<<" ";
                odd1+=2;
            }
        }
        cout<<endl;
    }
}
int main() {
    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}