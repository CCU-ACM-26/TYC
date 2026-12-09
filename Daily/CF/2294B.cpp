#include <bits/stdc++.h>
using namespace std;
void solve() {
    int x,k;
    cin>>x>>k;
    long long min=(k/2)*3+(k%2);
    long long max=(k*3)-(k/2);
    if (x>=min && x<=max) {
        cout<<"YES"<<endl;
    }
    else {
        cout<<"NO"<<endl;
    }
}
int main() {
    int t;
    cin>>t;
    while(t--) {
        solve();
    }
    return 0;
}