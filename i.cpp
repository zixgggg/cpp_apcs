#include<iostream>
using namespace std;

int main(){
    int a;
    cin>>a;
    for(int i=2;i<=a;i++){
    	if(a%i==0){
    		if(i==a){
    			cout<<"true";
    			break;
    			}
    		cout<<"false";
    		break;
    	}
    }
    return 0;
}
