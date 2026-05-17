#include<iostream>
using namespace std;

int main(){
	int x1,x2,y1,y2,a1,a2,b1,b2,c1,c2,n,m=-999999;
	
	cin>>a1>>b1>>c1;
	cin>>a2>>b2>>c2;
	cin>>n;
	for(int i=0;i<=n;i++){
		x1=n-i;
		x2=i;
		y1=a1*x1*x1+b1*x1+c1;
		y2=a2*x2*x2+b2*x2+c2;
		if(y1+y2>m){
			m=y1+y2;
		}
	}
	cout<<m;
    return 0;
}
