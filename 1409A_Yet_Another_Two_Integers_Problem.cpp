#include <iostream>
using namespace std;
 
int main() {
    int t ; cin >> t ;
    while(t--){
        long long a , b ; cin >> a >> b ;
        int cnt = abs(a-b) ;
        int div = 0;
        if(a > b){
            div = cnt/10 ;
            if(cnt % 10 != 0) div++ ;
        }
        else if(a < b){
            div = cnt/10 ;
            if(cnt % 10 != 0) div++ ;
        }
        cout << div << endl ;
    }
    return 0;
}