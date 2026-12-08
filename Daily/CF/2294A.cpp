#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    int cnt = 1;
    for (int i=1;i<n;i++) {
        if (s[i]==s[0]) {
            cnt++;
        }
        else {
            break;
        }
    }
        cout<<cnt<<endl;
    }
int main() {
    int t;
    cin>>t;
    while(t--) {
        solve();
    }
    return 0;
}