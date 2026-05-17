#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int h,n,w;
    cin>>h>>w>>n;
    int b[h][w];
    int r,c,t,x;
    for(int i=0;i<h;i++){
    	for(int j=0;j<w;j++){
    		b[i][j]=0;
    	}
    }
    for(int i=0;i<n;i++){
    	cin>>r>>c>>t>>x;
    	for(int ih=0;ih<h;ih++){
			for(int iw=0;iw<w;iw++){
    			if((abs(ih-r)+abs(iw-c))<=t)
    				b[ih][iw]=b[ih][iw]+x;
    		}
    	}
    }
    for(int i=0;i<h;i++){
    	for(int j=0;j<w;j++){
    		cout<<b[i][j]<<" ";
    	}
    	cout<<endl;
    }
    return 0;
}
