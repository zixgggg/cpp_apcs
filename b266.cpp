//#include<iostream>
#include<bits/stdc++.h>

using namespace std;

int main(){
    int r,c,m,k;
    int b[10][10];
	int a[10][10];
	/*
	r c m
    3 2 3
    1 1
    3 1
    1 2
    1 0 0
    */
    cin>>r>>c>>m;
    for(int i=0;i<r;i++){
    	for(int j=0;j<c;j++){
    		cin>>b[i][j];
    	}
    }
	
    for(int i2=0;i2<m;i2++){
    	cin>>k;
    	//if(k==i2+1){
    	if(k!=0){//翻轉
    		for(int i=0;i<r;i++){
    		   	for(int j=0;j<c;j++){
    		   		if( ((r-1)-i)>=r/2){
	    		   		int t;
	    		 		t=b[i][j];
	    		 		b[i][j]=b[(r-1)-i][j];
	    		 		b[(r-1)-i][j]=t;
    		   		}
    		 		/*
					r-1是b的邊界
					-j是因為b[0]跟b[2]換 b[1]跟b[1]換 b[2]跟b[0]換 0+2=2 1+1=2 
					所以總和都是2 第一次(r-1)-j=2-0=2 b[2][0] 第二次(r-1)-j=2-1=1 b[1][0]
    		 		*/
    		  	}
    		}
    		for(int i=0;i<r;i++){
    			for(int j=0;j<c;j++){
    				a[i][j]=b[i][j];
    			}
    		}
    	}
    	else if(k==0){//旋轉 逆時針
			
			for(int i=r-1;i>=0;i--){
		   	   	for(int j=0;j<c;j++){
		   	   		b[i][j]=a[j][(c-1)-i];
		   	   		
		   	  	}
		   		
		   	}
		   	for(int i=0;i<r;i++){
		   		for(int j=0;j<c;j++){
		   			a[i][j]=b[i][j];
		   		}
		   	}
    	}
    }
   	for(int i=0;i<r;i++){
  		cout<<a[i][0];    		
   		for(int j=1;j<c;j++){
   			cout<<" "<<a[i][j];
   		}
   		cout<<"\n";
	}
    
    return 0;
}
