#include<iostream>
using namespace std;

int main(){
    int a,b,n,t,c,t2;
    cin>>a>>b;
    cin>>n;
    for(int i=0;i<n;i++){
    	cin>>t;
    	c=t%(a+b);
    	if(c>a){
    		c=c-a;
    		
    	}
    }
    
    return 0;
}
