#include<iostream>
using namespace std;

int main(){
    int x,n,s=0,b=0,ss,bs;
    cin>>x>>n;
    int nn[n];
    for(int i=0;i<n;i++){
    	cin>>nn[i];
    	if(nn[i]<x){
    		s=s+1;
    	}
    	else{
    		b=b+1;
    	}
    }
	ss=nn[0];
	bs=nn[0];
    for(int j=0;j<n;j++){
    	if(nn[j]<ss){
    		ss=nn[j];
    	}
    	if(nn[j]>bs){
    		bs=nn[j];
    	}
    }
    if(s>b){
    	cout<<s<<" "<<ss;
    }
    else{
    	cout<<b<<" "<<bs;
    }
    return 0;
}
