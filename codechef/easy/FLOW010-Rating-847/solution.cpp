#include <bits/stdc++.h>
using namespace std;

int main() {
	int T;
	cin >> T;
	
	while(T--){
	    char c;
        cin >> c;
        
        if(c == 'B' || c == 'b') cout <<"BattleShip\n";
        else if(c == 'C' || c == 'c') cout <<"Cruiser\n";
        else if(c == 'D' || c == 'd') cout <<"Destroyer\n";
        else cout <<"Frigate\n";
	}

}
