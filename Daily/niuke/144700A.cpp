#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin>>n;
    int zz=0,lz=0;
    while (n--) {
        string s;
        cin>>s;
        if (s.substr(0,2)=="zh") {
            zz++;
        }
        if (s.substr(0,1)=="l") {
            lz+=zz;
        }
    }
    cout<<lz;
    return 0;
}