#include<iostream>
using namespace std;

int main(){
	int a;
	int max=-999;
    for(int i=0;i<7;i++){
		cin>>a;
		if(a>max){
			max=a;
		}
    	
    }
    cout<<max;
    return 0;
}
