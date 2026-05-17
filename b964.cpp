#include<iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
    int s,h=-1,l=101;
    cin>>s;
    int a[s];
    for(int i=0;i<s;i++){
    	cin>>a[i];
    	
    	if(a[i]>=60&&a[i]<l){
   			l=a[i];
    	}
    	if(a[i]<60&&a[i]>h){
    	
    		h=a[i];
    	}
    	
    }
    sort(a,a+s);
    for(int i=0;i<s;i++){
    	cout<<a[i]<<" ";
    }
    cout<<"\n";
    //cout<<h<<"\n"<<l;
    if(h==-1){
    	cout<<"best case"<<"\n";
    }
    else{
    	cout<<h<<"\n";
    }
    if(l==101){
    	cout<<"worst case"<<"\n";
    }
    else{
    	cout<<l<<"\n";
    }
    return 0;
}
