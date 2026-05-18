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
	int walk_x[k2];
	int walk_y[k2];
	int e[n][m];
	for(int i2=0;i2<n;i2++){
	   	for(int j2=0;j2<m;j2++){
	   		e[i2][j2]=0;
	 	}
	}
    while(k!=0){
    	for(int i=0;i<k2;i++){
    		if(k3[i]==0){//確認活著
    			continue;
    		}
    		a[b[i][0]][b[i][1]]++;//放炸彈
    	}
    	for(int i=0;i<k2;i++){
    		if(k3[i]==0){//確認活著
    			continue;
			}
   			walk_x[i]=b[i][0]+b[i][2];//走到下一個位子
   			walk_y[i]=b[i][1]+b[i][3];
			b[i][0]=walk_x[i];//更新走完的位子
   			b[i][1]=walk_y[i];
   		}
    	for(int i=0;i<k2;i++){
    		if(k3[i]==0){//確認活著
    	    	continue;
    	    }
    		if(walk_x[i]>=0&&walk_x[i]<n&&walk_y[i]>=0&&walk_y[i]<m){//判斷邊界
	    		if(a[walk_x[i]][walk_y[i]]>0){//踩到炸彈
	    			//a[walk_x[i]][walk_y[i]]=0;
	    			e[walk_x[i]][walk_y[i]]=1;
	    			k--;
	    			k3[i]=0;
	    		}
    		}
    		else{//超出邊界死掉
    			k--;
    			k3[i]=0;
    		}
		}
		for(int i=0;i<n;i++){
		   	for(int j=0;j<m;j++){
		   		if(e[i][j]>0){
		   			a[i][j]=0;
		   		}
		   	}
		}
		for(int i2=0;i2<n;i2++){
		   	for(int j2=0;j2<m;j2++){
		   		e[i2][j2]=0;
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
