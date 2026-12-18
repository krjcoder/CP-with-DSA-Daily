#include <bits/stdc++.h>
using namespace std;

int main(){
    double a, b;
    cin >> a >>b;

    double val = log(b/a)/log(1.5);
    long long k = static_cast<long long>(floor(val))+1;
    cout <<k;
}
