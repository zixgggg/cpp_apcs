//#include<iostream>
#include<bits/stdc++.h>

using namespace std;

int main(){
    int n,m,k;
    int r,c,s,t;
    cin>>n>>m>>k;
    int a[n][m];
    int b[k][4];
    /*
    k000
    k
    k

    b[k][4]
	k/4 0123
	0   rcst
	1   rcst
	2   rcst
    */
    for(int i2=0;i2<n;i2++){
    	for(int j2=0;j2<m;j2++){
    		a[i2][j2]=0;
    	}
    }
    for(int i3=0;i3<k;i3++){
	    	cin>>r>>c>>s>>t;
	    	b[i3][0]=r;
	    	b[i3][1]=c;
	    	b[i3][2]=s;
	    	b[i3][3]=t;
	}	    
	int k2=k;
	int k3[k];
	for(int i4=0;i4<k;i4++){
		k3[i4]=1;
	}
    while(k!=0){
    	for(int i=0;i<k2;i++){
    		int r2=b[i][0];
    		int c2=b[i][1];
    		int s2=b[i][2];
    		int t2=b[i][3];
    		if(k3[i]==0){
    			continue;
    		}
    		a[r2][c2]++;
   			b[i][0]=b[i][0]+b[i][2];
   			b[i][1]=b[i][1]+b[i][3];
    		if(b[i][0]<=0&&b[i][0]>=n&&b[i][1]<=0&&b[i][1]>=m){
	    		if(a[b[i][0]][b[i][1]]>0){
	    			a[b[i][0]][b[i][1]]=0;
	    			k--;
	    			k3[i]=0;
	    		}
    		}
    		else{
    			k--;
    			k3[i]=0;
    		}
		}
	}
	int d=0;
    for(int i=0;i<n;i++){
    	for(int j=0;j<m;j++){
    		if(a[i][j]>0){
    			d++;
    		}
    	}
    }
    cout<<d;
    return 0;
}
