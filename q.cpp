#include<iostream>
using namespace std;

int main(){
    int a[3][3];
    int b=0;
    for(int i=0;i<3;i++){
    	for(int j=0;j<3;j++){
    		cin>>a[i][j];
    		b=b+a[i][j];
    	}
    	
    }
    cout<<b;
    return 0;
}
