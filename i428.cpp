#include<iostream>
using namespace std;

int main(){
    int n,x1,x2,y1,y2,c,max,min;
    cin>>n>>x1>>y1;
    for(int i=0;i<n-1;i++){
    	cin>>x2>>y2;
    	c=abs(x1-x2)+abs(y1-y2);
    	if(i==0){
			max=c;
			min=c;
    	}
    	if(c>max){
    		max=c;
    	}
    	if(c<min){
    		min=c;
    	}
    	x1=x2;
    	y1=y2;
    }
    cout<<max<<" "<<min;
    return 0;
}
