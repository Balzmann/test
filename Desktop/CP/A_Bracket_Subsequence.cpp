#include <bits/stdc++.h>
#define int long long
using namespace std;
int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin>>s;
    vector<int> pref(n);
    string r;
    if (s[0]=='(') pref[0]=1;
    else pref[0]=-1;
    int i=0;
    while (s[i]!='\0') {
        pref[i+1]=pref[i] + (s[i]=='(');
    }
    while (s[i]!='\0'){
        if (s[i]=='(') {
            
        }
    }
    return 0;
}