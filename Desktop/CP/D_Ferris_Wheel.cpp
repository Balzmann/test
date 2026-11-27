#include <bits/stdc++.h>
#define int long long 
using namespace std;
int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,x;
    cin>>n>>x;
    vector<int> a(n);
    for (int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int res=0;bool l_term_paired=0;
    for (int i=0;i<n;){
        int j=i+1;
        bool ran=0;
        if (j==n && l_term_paired) break;
        if (j==n && !l_term_paired) {res++; break;}
        while (j<n && ran==0){
            if (a[j]+a[i]<=x) {res++; j++;ran=1;if (j==n-1) l_term_paired=1;}
            else {res++;ran=1;}
        }
        
        i=j;
    }
    cout << res;





    return 0;
}