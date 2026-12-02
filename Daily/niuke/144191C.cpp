#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    while (cin >> n >> m){
    vector<string> a(n);
    vector<int>ro(n,0),co(m,0);
    for(int i=0;i<n;i++) {
        cin>>a[i];
        for(int j=0;j<m;j++) {
            if(a[i][j]=='1') {
                ro[i]++;
                co[j]++;
            }
        }
    }
    int cr=0,cc=0;
    for(int i=0;i<n;i++) {
        if (ro[i]!=0&&ro[i]%2!=0){cr++;}
    }
        for(int j=0;j<m;j++) {
            if (co[j]!=0&&co[j]%2!=0){cc++;}
        }

    if (cr==2&&cc==2) {
        cout<<2<<endl;
    }else if (cr==0&&cc==2) {
        cout<<n<<endl;
    }else if (cr==2&&cc==0) {
        cout<<m<<endl;
    }
    else {
        cout<<0<<endl;
    }
    }
    return 0;
}