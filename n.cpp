#include<iostream>
//#include<vector>
using namespace std;

int main(){
    int a[5];
    for(int i=0;i<5;i++){
    	cin>>a[i];
    }
    /*
	cout<<a[1]*2;
	cout<<a[3]*2;
	cout<<a[0]+100;
	cout<<a[2]+100;
	cout<<a[4]+100;
	*/
	for(int i=0;i<=4;i++){
		if(i%2==0){
			cout<<a[i]+100<<" ";
			//cout<<a[i]<<" ";
		}
		else{
			cout<<a[i]*2<<" ";
			//cout<<a[i]<<" ";
		}
	
	
	}
    return 0;
}
