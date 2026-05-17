#include<iostream>
using namespace std;

int main(){
	int w1,w2,h1,h2,n,a,d,u,max=-1,b=0,c=0,diff=0,ch=0;
	cin>>n;
	cin>>w1>>w2>>h1>>h2;
	d=w1*w1*h1;
	u=w2*w2*h2;
	for(int i=0;i<n;i++){
		cin>>a;
		b=b+a;
		if(b>d+u){
			b=d+u;
		}
		if(b<=d){
			ch=b/(w1*w1);
		}
		else{
			ch=h1+(b-d)/(w2*w2);
		}
		diff=ch-c;
		if(diff>max){
			max=diff;
		}
		c=ch;
	}
	cout<<max;
    return 0;
}
