#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int r, c, k, m, nx, ny;
    cin >> r >> c >> k >> m;
    
    
    int a[55][55], p[55][55]; 
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) cin >> a[i][j];
    }

    for (int l = 0; l < m; l++) {
    
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) p[i][j] = a[i][j];
        }

        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                if (a[i][j] == -1) continue;

                int move_out = a[i][j] / k;

                for (int d = 0; d < 4; d++) {
                    nx = i + dx[d];
                    ny = j + dy[d];

                    if (nx >= 0 && nx < r && ny >= 0 && ny < c && a[nx][ny] != -1) {
                        p[nx][ny] += move_out;
                        p[i][j] -= move_out;
                    }
                }
            }
        }

        for (int b = 0; b < r; b++) {
            for (int e = 0; e < c; e++) a[b][e] = p[b][e];
        }
    }

    int mn = 1000000, mx = -1;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (a[i][j] != -1) {
                if (a[i][j] < mn) mn = a[i][j];
                if (a[i][j] > mx) mx = a[i][j];
            }
        }
    }
    cout << mn << "\n" << mx << "\n";
    return 0;
}
