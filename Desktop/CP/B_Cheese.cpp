#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
    int n, w;
    cin>>n>>w;
    vector<pair<int , int>> a(n);
    for (int i=0;i<n;i++){
        int in1;
        int in2;
        cin>>in1;
        cin>>in2;
        a[i]={in1, in2};
    }
    sort(a.begin(),a.end());
    int i=n-1;int res=0;
    while(w>0 && i>=0){
        if (a[i].second>=w) {res+=(a[i].first)*w;w=0;}
        else { res+=(a[i].first)*(a[i].second);w-=a[i].second;}
        i--;
    }
    cout << res << "\n";
    return 0;
}