#include<iostream>
#include<vector>
using namespace std;

int main(){
	int t,aw=0,bw=0,a=0,b=0;
	for(int i=0;i<2;i++){
		for(int j=0;j<4;j++){
			cin>>t;
			a=a+t;
		}
		for(int k=0;k<4;k++){
			cin>>t;
			b=b+t;
		}
		cout<<a<<":"<<b<<endl;
		if(a>b){
			aw=aw+1;
		}
		else{bw=bw+1;}
		a=0;
		b=0;
	}
	if(aw>bw){cout<<"Win"<<endl;}
	if(aw<bw){cout<<"Lose"<<endl;}
	if(aw==bw){cout<<"Tie"<<endl;}
	return 0;
}
