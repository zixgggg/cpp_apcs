#include<iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
    int a[3],b[3],a1=0,a2=0,a3=0,p=0,t=0;
    for(int i=0;i<3;i++){
    	cin>>a[i];
    }
    
    for(int i=0;i<3;i++){
	    for(int j=0;j<3;j++){
	    	if(a[i]==a[j]){
	    		if(i==0){
	    			a1=a1+1;
	    		}
	    		else if(i==1){
	    			a2=a2+1;
	    		}
	    		else if(i==2){
	    			a3=a3+1;
	    		}
	    	}
		}
    }
    sort(a,a+3);
    t=a[2];
    a[2]=a[0];
    a[0]=t;
	for(int i=0;i<3;i++){
		if(i==0){
			if(a[i]==a[i+1]){
				
			}
		}
	}

    
    b[0]=a1;
    b[1]=a2;
    b[2]=a3;
	sort(b,b+3);
	p=b[2];
    cout<<p<<" "<<a[0]<<" "<<a[1]<<" "<<a[2];
    return 0;
}
