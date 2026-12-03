#include <bits/stdc++.h>
using namespace std;
void solve() {
    int l,a,b;
    cin>>l>>a>>b;
    long long ga = __gcd(a, l);
    long long gb = __gcd(b, l);
    long long L = ga / __gcd(ga, gb) * gb;
    cout << l / L << "\n";
}
int main() {
    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}