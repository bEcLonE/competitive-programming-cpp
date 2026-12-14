#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define fast ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl "\n"

int main(){
    fast
    int n, x, y;
    cin >> n >> x >> y;
    int ind = -1;
    ll minDiff = LLONG_MAX; 
    for (int i = 0; i < n; i++){
        int a;
        cin >> a;
        ll diff = abs(a - x);
        if (diff <= y && diff < minDiff){
            minDiff = diff;
            ind = i;
        }
    }

    cout << ind;
    return 0;
}