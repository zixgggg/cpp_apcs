#include<iostream>
using namespace std;

int main(){
	int F,N,y;
	cin>>F;
	cin>>N;
	int last_y = -1;
    for (int i = 0; i < N; i++) {
        cin >> y;
        cout << F << " "; 
        if ((F == 0 && y == 5) || (F == 2 && y == 0) || (F == 5 && y == 2)) {
            cout << ": Lost at round " << i + 1 << endl;
            return 0;
        } else if ((F == 0 && y == 2) || (F == 2 && y == 5) || (F == 5 && y == 0)) {
            cout << ": Won at round " << i + 1 << endl;
            return 0;
        }

        
        if (i == N - 1) {
            cout << ": Drew at round " << i + 1 << endl;
            return 0;
        }

        
        if (i > 0 && y == last_y) {
        
            if (y == 0) F = 5;      
            else if (y == 2) F = 0; 
            else if (y == 5) F = 2; 
        } else {
            
            F = y;
        }
        last_y = y;
    }
    return 0;
}
