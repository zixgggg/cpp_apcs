#include<iostream>
#include <bits/stdc++.h>

using namespace std;

int main(){
    int n,x,y,x2,y2;
    int m=0,m2=0;
    cin>>n;
    for(int i=0;i<n;i++){
    	int a,b;
    	cin>>a>>b;
    	if(a*a+b*b>m){
    		m2=m;
    		x2=x;
    		y2=y;
    		m=a*a+b*b;
    		x=a;
    		y=b;
    	}
    	else if(a*a+b*b>m2){
    		m2=a*a+b*b;
    		x2=a;
    		y2=b;
    	}
    }
    cout<<x2<<" "<<y2;
    return 0;
}
