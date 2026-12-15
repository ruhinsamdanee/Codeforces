#include <iostream>
using namespace std;
 
int main() {
    int n , m ; cin >> n >> m ; 
    int arr[m+1] ;
    long long sum ;
    for(int i = 0 ; i < m ; i++) cin >> arr[i] ;
    sum = arr[0] - 1 ;
    for(int i = 0 ; i < m-1 ; i++){
        if(arr[i] < arr[i+1]) sum += arr[i+1] - arr[i] ;
        else if(arr[i] > arr[i+1]) sum += n + arr[i+1] - arr[i] ;
    }
    cout << sum; 
    return 0;
}