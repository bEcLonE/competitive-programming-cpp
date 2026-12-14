// thu thach ko dung lowerbound =)) 

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define fast ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl "\n"
int a[10000];
int bs(int l, int r, int x){
    int tmp = -1;
    while (l <= r){
        int mid = (l + r) / 2;
        if (a[mid] == x){
            r = mid - 1;
            tmp = mid;
        }
        else if (x < a[mid])
            r = mid - 1;
        else
            l = mid + 1;
    }
    return tmp;
}
int main()
{
    fast
    int n, x;
    cin >> n >> x;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    if (bs(0, n - 1, x) == -1)
        cout << -1;
    else{
        int ind = bs(0, n - 1, x);
        for (int i = ind; i < n; i++){
            if (a[i] == x)
                cout << i << " ";
            else
                break;
        }

    }
    return 0;
}
