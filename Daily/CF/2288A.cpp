#include <bits/stdc++.h>
using namespace std;
void solve() {
    int x;
    cin>>x;
    if (x==1)cout<<1<<endl;
    else{
        for (long long n=1;n++;) {
            long long max=0;
            for (int a=1; a<=n; a++) {
                long long c=n-a;
                long long b=a*(c+1)-a*(a-1)/2;
                if (b>max) max=b;
            }
            if (max>=x) {
                cout<<n<<'\n';
                return;
            }
        }
    }
}
int main() {
    int t;
    cin>>t;
    while(t--) {
        solve();
    }
}