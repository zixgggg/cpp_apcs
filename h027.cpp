#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
	int s,t,n,m,r;
	cin>>s>>t>>n>>m>>r;
	int a[s][t];
	int b[n][m];
	int c=0;
	vector<int> e;
	for(int i=0;i<s;i++){
		for(int j=0;j<t;j++){
			cin>>a[i][j];
		}
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin>>b[i][j];
		}
	}
	for(int i=0;i<=n-s;i++){
		for(int j=0;j<=m-t;j++){
			int d=0;
			for(int k=0;k<s;k++){
				for(int l=0;l<t;l++){
					if(k+i<n&&j+l<m){
						if(a[k][l]!=b[k+i][l+j]){
							//cout<<d;
							d=d+1;
							//cout<<d<<"\n";
						}
					}
				}
				/*
				if(d<=r){
					c=c+1;
					e.push_back(d);
				}
				*/
			}
			if(d<=r){
				c=c+1;
				e.push_back(d);
			}
		}
	}
	int min;
	for(int i=0;i<=s*t;i++)	{
		if(i==0){
			min=e[i];
		}
		else{
			if(min>e[i]){
				min=e[i];
			}
		}
	}
	if(c==0){
		cout<<-1;
	}
	else{
		cout<<c<<"\n"<<min;
	}
	return 0;
}
