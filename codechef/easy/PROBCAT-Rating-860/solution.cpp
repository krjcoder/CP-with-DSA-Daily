#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    
    while(T--){
        int x;
        cin >> x;
        
        if(x <100) cout << "Easy\n";
        else if(x < 200) cout << "Medium\n";
        else if(x <= 300) cout << "Hard\n";
    }

}
