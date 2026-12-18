#include <bits/stdc++.h>
using namespace std;

int main() {
	int X;
	double Y;
	cin >> X >> Y;
	
	if((X % 5 == 0) && (Y >= 0.50 + X)){
	    Y = (Y-X - 0.50);
	}
	
	cout << fixed << setprecision(2) << Y << '\n';

}
