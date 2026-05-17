#include<iostream>
using namespace std;

int main(){
	int n,a,s=0;
	cin>>n;
	int h[n];
	for(int i=0;i<n;i++){
		cin>>a;
		h[i]=a;
	}
	for(int j=0;j<n;j++){
		if(j==0&&h[j]==0){
			s=s+h[j+1];
		}
		else if(j==n-1&&h[j]==0){
			s=s+h[j-1];
		}
		else{
			if(h[j]==0&&(h[j-1])<(h[j+1])){
				s=s+h[j-1];
			}
			if(h[j]==0&&(h[j+1])<=(h[j-1])){
				s=s+h[j+1];
			}
		}
	}
	cout<<s;
    return 0;
}
