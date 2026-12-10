#include <bits/stdc++.h>
using namespace std;
int main() {
    long long a[3];
    cin>>a[0]>>a[1]>>a[2];
    long long sum=a[0]+a[1]+a[2];
    long long x=(sum+2)/3;
    int ant=0;
    for (int i=0;i<3;i++) {
        if (x>a[i]) {
            ant+=x-a[i];
        }
    }
    cout<<ant;
    return 0;
}