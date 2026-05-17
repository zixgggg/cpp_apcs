#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
	int s,t,n,m,r;
	cin>>s>>t>>n>>m>>r;
	int a[s][t];
	int b[n][m];
	int c=0;
	int aa=0;
	vector<int> e;
	for(int i=0;i<s;i++){
		for(int j=0;j<t;j++){
			cin>>a[i][j];
			aa=aa+a[i][j];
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
			int c2=0;
			for(int k=0;k<s;k++){
				for(int l=0;l<t;l++){
					if(k+i<n&&j+l<m){
						
						c2=c2+b[k+i][l+j];
						if(a[k][l]!=b[k+i][l+j]){
							d=d+1;
						}
					}
				}
			}
			if(d<=r){
				c=c+1;
				e.push_back(abs(aa-c2));
				c2=0;
			}
		}
	}
	sort(e.begin(),e.end());
	if(c==0){
		cout<<c<<"\n"<<-1;
	}
	else{
		cout<<c<<"\n"<<e[0];
	}
	return 0;
}
