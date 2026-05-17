#include<iostream>
using namespace std;
int main(){
    int k,t,e=0,s,o,o2;
    int max=-1;
    cin>>k;
    for(int j=0;j<k;j++){
		cin>>t>>s;
    	if(s>-1){
    		if(s>max){
	    		max=s;
	    		o2=t;
	    	}
    	}
    	else{
    		e=e+1;
    	}
    }
	o=max-k-e*2;
	if(o<0){
		o=0;
	}
	cout<<o<<" "<<o2;
    return 0;
}
