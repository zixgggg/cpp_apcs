#include<iostream>
using namespace std;

int main(){
    int n,D,o=0;
    int h=1;
    cin>>n>>D;
    int l,x;
    for(int i=0;i<n;i++){
    	cin>>x;
    	if(i==0){
    		l=x;
    		continue;
    	}
    	if(h==1){
    		if(x>=l+D){
    			o=o+(x-l);
    			l=x;
    			h=0;
    		}
    	}
    	else{
    		if(x<=l-D){
    			l=x;
    			h=1;
    		}
    	}
    }
    cout<<o<<"\n";
    return 0;
}
