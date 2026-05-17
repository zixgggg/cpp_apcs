#include<iostream>
using namespace std;

int main(){
    int n,a[7],b[7];
    cin>>n;
    for(int i=0;i<n;i++){
    	for(int i=0;i<7;i++){
    	   	cin>>a[i];
   	    }
   	    for(int i=0;i<7;i++){
   	    	cin>>b[i];
   	    }
   	    int t=0;
   	    if(a[1]==a[3]||a[1]!=a[5]||b[1]==b[3]||b[1]!=b[5]){
   	    	cout<<"A";
   	    	t=t+1;
   	    }
   	    if(a[6]!=1||b[6]!=0){
   	    	cout<<"B";
   	    	t=t+1;
   	    }
   	    if(a[1]==b[1]||a[3]==b[3]||a[5]==b[5]){
   	    	cout<<"C";
   	    	t=t+1;
   	    }
   	    if(t==0){
   	    	cout<<"None";
   	    }
   	    cout<<"\n";
    }
    
    return 0;
}
