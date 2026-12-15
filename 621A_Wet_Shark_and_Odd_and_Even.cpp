#include <bits/stdc++.h>
using namespace std;
int main() {
    int s ; cin >> s ;
    long long x ;
    long long sum = 0 ;
    long long mini = 1e18 ;
    for(int i = 0 ; i < s ; i++){
        cin >> x ;
        sum += x ;
        if(x % 2 != 0){
            mini = min(x , mini) ;
        }
    }
    if(sum % 2 == 0) cout << sum ;
    else cout << sum - mini ;
 
    return 0;
}