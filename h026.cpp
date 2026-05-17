#include<iostream>
using namespace std;

int main(){
    int f,n,a;
    cin>>f;
    cin>>n;
    int y[n];
    for(int i=0;i<n;i++){
    	cin>>y[i];
    	if(f==0&&y[i]==2){
    		a=1;
    	}
    	else if(f==2&&y[i]==5){
    		a=1;
    	}
    	else if(f==5&&y[i]==0){
    		a=1;
    	}
    	else if(f==2&&y[i]==0){
    		a=0;
    	}
    	else if(f==5&&y[i]==2){
    		a=0;
    	}
    	else{
    		a=0;
    	}
    	
    	if(a==1){
    		cout<<": Won at round "<<i+1<<"\n";
    		break;
    	}
    	if(a==0){
    		cout<<": lost at round "<<i+1<<"\n";
    		break;
    	}
    	f=y[i]
    	
    }
    return 0;
}
