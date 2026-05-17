#include<iostream>
using namespace std;

int main(){
    int k,x1,x2,y1,y2;
    int p=0;
    cin>>k;
    int v=k;
    cin>>x1>>y1;
    cin>>x2>>y2;    
    while(v>0){
    	p=p+v;
    	if(p%x1==0&&p%x2==0){
    		v=v-y1-y2;
    	}
    	else if(p%x1==0){
    		v=v-y1;
    	}
    	else if(p%x2==0){
    		v=v-y2;
    	}
    	
    }
    cout<<p;
    return 0;
}
