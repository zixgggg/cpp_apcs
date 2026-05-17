//#include<iostream>
#include<bits/stdc++.h>

using namespace std;

int main(){
    int n,m,s=0;
    //vector<int> s;
    cin>>n>>m;
    int a[n][m];
    for(int i=0;i<n;i++){
    	for(int j=0;j<m;j++){
    		cin>>a[i][j];
    	}
    }
    //1 8
    //0 2 3 3 0 2 5 5
    int t=1;//,d=0;
    while(t==1){
    	t=0;
    	for(int i=0;i<n;i++){
   	    	for(int j=0;j<m;j++){
				if(a[i][j]!=-1){
					for(int k=i+1;k<n;k++){
						if(a[k][j]==-1){
							continue;
							
						}
						if(a[k][j]==a[i][j]&&a[i][j]!=-1){
							s=s+a[i][j];
							a[k][j]=-1;
							a[i][j]=-1;
							t=1;
							break;
						}
						else{
							break;
						}
						
					}
					for(int l=j+1;l<m;l++){
						if(a[i][l]==-1){
							continue;
						}
						if(a[i][l]==a[i][j]&&a[i][j]!=-1){
							s=s+a[i][j];
							a[i][l]=-1;
							a[i][j]=-1;
							t=1;
							break;
						}
						else{
							break;
						}	
					}
				}
   			}
    	}
    }
    cout<<s;

				/*
				d=i+1;
					
				while(d<m&&a[i][j]==-1){
					d=d+1;
				}
				
				if(a[i+d][j]==a[i][j]){
					s=s+a[i][j];
					a[i+d][j]=-1;
					a[i][j]=-1;
					d=d+1;
					t=1;
				}
				d=j+1;
				if(a[i][j+d]==a[i][j]){
					s=s+a[i][j];
					a[i][j+d]=-1;
					a[i][j]=-1;
					d=d+1;
					t=1;
				}
   			}
    	}
    }
    */
    
    /*
    		// u r d l
    int nx[4]={0,1,0,-1};
    int ny[4]={-1,0,1,0};
    bool b[n][m]
    for(int i=0;i<n;i++){
    	for(int j=0;j<m;j++){
    		b[i][j]=false
    	}
    }
    for(int i=0;i<n;i++){
    	for(int j=0;j<m;j++){
    		for(int k=0;k<4;k++){
	    		if(a[ i+ny[k] ][ j+nx[k] ]==a[i][j] && i+ny[k]>=0 && i+ny[k]<n && j+nx[k]<m &&j+nx[k]>=0){
	    			s=s+a[i][j];
	    			//a[ i+ny[k] ][ j+nx[k] ]=-1
	    			//a[i][j]=-1
	    			//b[ i+ny[k] ][ j+nx[k] ]=true
	    			//b[i][j]=true
	    		}
    		}
    	}
    }
    */
    //cout<<s;
    return 0;
}
