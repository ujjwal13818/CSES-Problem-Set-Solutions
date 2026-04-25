#include <bits/stdc++.h>
using namespace std;



void solve() {
  long long x;
  cin >> x;
  while(x > 1ll){
   cout << x << " ";
   if(x & 1ll)x = 3*x + 1;
   else x /= 2ll;
  }

cout << 1 << endl;
}





int main() {
#ifndef ONLINE_JUDGE
   freopen("Error.txt", "w", stderr);
#endif
ios_base::sync_with_stdio(false);
cin.tie(NULL);
     int tt;
     // cin >> tt ;
     tt = 1;
    while(tt--){
       solve();
    }
  return 0;
};


