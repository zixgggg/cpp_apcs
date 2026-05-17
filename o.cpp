#include<iostream>
using namespace std;

int main(){
	int a[5];
	int b=0;
    for(int i=0;i<5;i++){
    	cin>>a[i];
    	b=b+a[i];
    }
    cout<<b;
    return 0;
}
