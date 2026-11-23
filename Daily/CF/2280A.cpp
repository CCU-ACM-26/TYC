#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;
    while (t--) {
        int n,k;
        cin>>n>>k;
        int a=0,b=0;
        for (int i=0;i<n;i++) {
            int x;
            cin>>x;
            if (x%2==0)a++;
        }
        for (int i=0;i<n;i++) {
            int y;
            cin>>y;
            if (y%2==0)b++;
        }
        if (k%2==0) {
            if (a<=b)cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
        else {
            if (a>=b)cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
    }
    return 0;
}