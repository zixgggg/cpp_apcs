#include<iostream>
using namespace std;

int main(){
    int a[9]={0},max=0;
    for(int i=0;i<3;i++){
    	//a[i]=0;
    	int n;
    	cin>>n;
    	a[n-1]=a[n-1]+1;
    }
    for(int i=0;i<9;i++){
    	if(a[i]>max){
    		max=a[i];
    	}
    }
    cout<<max<<" ";
  	for(int i=8;i>=0;i--){
  		if(a[i]>=1){
  			cout<<i+1<<" ";
  		}
  	}
    return 0;
}
