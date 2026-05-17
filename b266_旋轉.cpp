//#include<iostream>
#include<bits/stdc++.h>

using namespace std;

int main(){
	int r,c,m;
    int b[10][10];
	
	/*
	r c m
    3 2 3
    1 1
    3 1
    1 2
    
    */
    cin>>r>>c>>m;
    for(int i=0;i<r;i++){
    	for(int j=0;j<c;j++){
    		cin>>b[i][j];
    	}
    }

	    for(int i=0;i<r;i++){
		   	for(int j=0;j<c;j++){
		   		if( ((r-1)-i)>=r/2){
			   		int t;
			 		t=b[i][j];
			 		b[i][j]=b[(r-1)-i][j];
			 		b[(r-1)-i][j]=t;
		   		}
		   	}
		}
	for(int i=0;i<r;i++){
	  	cout<<b[i][0];
	   	for(int j=1;j<c;j++){
	   		cout<<" "<<b[i][j];
		}
		cout<<"\n";
	}
    return 0;
}
