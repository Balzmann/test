#include <bits/stdc++.h>
using namespace std;
#define int long long
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        float x, y;
        cin>>x>>y;
        if (x==0 && y==0) {cout << 0 << "\n";continue;}
        float d = sqrt(pow(x,2)+pow(y,2));
        float tmp =(int)d;
        if(tmp==d) cout << 1 <<"\n";
        else cout << 2 << "\n";

    }
    return 0;
}