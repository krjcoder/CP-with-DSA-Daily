#include<bits/stdc++.h>
using namespace std;

int main(){
    int k, n, w;
    cin >> k >> n >>w;

    int t = 0;
    while(w--){
        t += (w+1)*k;
    }

    cout << ((n >= t) ? 0 : t - n);
}