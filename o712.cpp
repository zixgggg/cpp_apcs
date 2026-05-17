#include<bits/stdc++.h>
using namespace std;
int main(){
	int m,n,k,r,c,score=0;
	cin>>m>>n>>k>>r>>c;
	int a[m][n];
	string d="e";
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cin>>a[i][j];
		}
	}
	while(true){
		for(int i=0;true;i++){
			for(int j=0;true;j++){
				if(score%k==0||a[r+i][c+j]==-1){
					if(d=="e"){
						i=i+1;
						d="s";
					}
					else if(d=="s"){
						j=j-1;
						d="w";
					}
					else if(d=="w"){
						i=i-1;
						d="n";
					}
					else if(d=="n"){
						j=j+1;
						d="e";
					}
					
				}
				if(a[r+i][c+j]>0){
					score=score+a[r+i][c+j];
					
				}
				else if(a[r+i][c+j]==0){
					break;
				}
				
			}
		}
		cout<<score;
		
	}
	return 0;
}
