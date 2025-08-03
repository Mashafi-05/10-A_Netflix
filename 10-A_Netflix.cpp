#include <bits/stdc++.h>
using namespace std;
int main(){
 int a,b,c,x,n;
  cin >> n;
 for(int i =1; i<=n; i++ ){
     cin >> a >> b >> c >> x;
     if(a+b>=x || b+c>=x || a+c>=x){
        cout << "YES" << '\n';
     }
     else{
        cout << "NO" << '\n';
     }
 }
    return 0;
}