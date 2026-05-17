#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, m, s, big, lbig;
    int sum = 0; 
    
    if (!(cin >> n >> m)) return 0;
    
    vector<int> c; 
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> s;
            if (j == 0) {
                lbig = s;
            }
            else {
                big = s;
                if (big > lbig) {
                    lbig = big;
                }
            }
        }
        sum = sum + lbig;
        c.push_back(lbig);
    }

    cout << sum << endl;


    vector<int> aaa;
    int ch = 0;
    for (int i = 0; i < c.size(); i++) {
        if (c[i] != 0 && sum % c[i] == 0) {
            aaa.push_back(c[i]);
            ch++;
        }
    }


    if (ch == 0) {
        cout << -1 << endl;
    } else {
        for (int i = 0; i < aaa.size(); i++) {
            if (i == aaa.size() - 1) {
                cout << aaa[i];
            } else {
                cout << aaa[i] << " "; 
            }
        }
        cout << endl;
    }

    return 0;
}
