#include <bits/stdc++.h>
using namespace std;
 
int main() {
    
    int R, C, k, m;
    cin >> R >> C >> k >> m;
    
    vector <vector<int>> a(R,vector<int>(C,0));
    vector <vector<int>> b(R,vector<int>(C,0));
    
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            cin >> a[i][j];
        }
    }
    
    for (int i = 0; i < m; i++) {
        for (int r = 0; r < R; r++) {
	    // a->b 舊 變成 新的
            for (int c = 0; c < C; c++) {
                if (a[r][c] == -1) {
                    b[r][c] = a[r][c];
                } 
                else {
                    b[r][c] = a[r][c];

    	            int x[4] = {1, -1, 0, 0};
        		    int y[4] = {0, 0, 1, -1};
    
                    //(r,c) (r+1,c) (r-1,c) (r,c+1) (r,c-1)
                		
            		//       (1,0)   (-1,0)  (0,1)  (0,-1)
            		
            		//(r,c) (newx,nexy) 10 5
    
                    for (int j = 0; j < 4; j++) {
    
                        int newx = r + x[j];
                        int newy = c + y[j];
    
                        if (newx >= 0 && newx < R && newy >= 0 && newy < C && a[newx][newy] != -1) {
                            b[r][c] = b[r][c] - a[r][c] / k;          //流出去到新座標的人數  10-2
                            b[r][c] = b[r][c] + a[newx][newy] / k;    //從新座標流進來的人數  8+1
                        }
                    }
                }
            }
        }
        a = b;
    }


    int mn = 10000, mx = 0;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            if (a[i][j] != -1) {
                mn = min(mn, a[i][j]);
                mx = max(mx, a[i][j]);
            }
        }
    }
    cout << mn << "\n"<< mx << "\n";
    return 0;
}
