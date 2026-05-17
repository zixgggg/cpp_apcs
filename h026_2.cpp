#include<iostream>
using namespace std;

int main(){
	int F,N,y,t=0;
	cin>>F;
	cin>>N;
	for(int i=0;i<N;i++){
		cin>>y;
		cout<<F<<" ";
		if((F==0&&y==5)||(F==2&&y==0)||(F==5&&y==2)){
			cout<<": Lost at round "<<i+1;
			return 0;
		}
		else if((F==0&&y==2)||(F==2&&y==5)||(F==5&&y==0)){
			cout<<": Won at round "<<i+1;
			return 0;
		}
		else{
			t=t+1;
			if(t==2){
				if(F==0){F=5;}
				if(F==2){F=0;}
				if(F==5){F=2;}
				t=0;
			}
		}
		if(i==N-1){
			cout<<": Drew at round "<<i+1;
			return 0;

		}
	}
    return 0;
}
