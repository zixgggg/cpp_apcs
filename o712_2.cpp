#include <iostream>
#include <string>

using namespace std;

int main() {
    int m,n,k,r,c;
    cin>>m>>n>>k>>r>>c;
	int score=0,gem=0;
    int a[m][n];
    for (int i=0;i<m;i++) {
        for (int j=0; j<n; j++){
        	cin>>a[i][j];
        }
    }
	int x[4]={0,1,0,-1};
	int y[4]={1,0,-1,0};
	int t=0;
	score=score+a[r][c];
	a[r][c]=a[r][c]-1;
	gem=gem+1;

    while(true){
		int nx=r+x[t];
		int ny=c+y[t];
    
		
    	if(nx>=0&&ny>=0&&nx<m&&ny<n&&a[nx][ny]!=-1){
    		
    		r=nx;
    		c=ny;
    		if(a[r][c]==0){
    			break;
    		}
    		score=score+a[r][c];
    		if(score%k==0){
				t=t+1;
				if(t==4){
					t=0;
				}
				
    		}
    		a[r][c]=a[r][c]-1;
    		gem=gem+1;
    	}
		else{
			t=t+1;
			if(t==4){
				t=0;
			}
		}
    }
	cout<<gem;
    return 0;
}
