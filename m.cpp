#include<iostream>
using namespace std;

int main(){
    int a[3];
    for(int i=0;i<3;i++){
    	cin>>a[i];
    }
    for(int i=2;i>=0;i--){
    	cout<<a[i]<<"\n";
    }
    return 0;
}
