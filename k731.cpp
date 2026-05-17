#include <iostream>
#include <string>
using namespace std;
int main(){
	int n,x=0,y=0,r=0,l=0,re=0,lx=0,ly=0;
	string d="e";
	cin>>n;
	/*
	bool judge_xd(string a,string b){
		if(a=="")
	}
	*/
	for(int i=0;i<n;i++){
		cin>>x>>y;
		if(d=="e"){
			if(y>ly){
				d="n";
				l=l+1;
			}
			else if(y<ly){
				d="s";
				r=r+1;
			}
			else if(x<lx){
				d="w";
				re=re+1;
			}
		}
		else if(d=="n"){
			if(x<lx){
				d="w";
				l=l+1;
			}
			else if(x>lx){
				d="e";
				r=r+1;
			}
			else if(y<ly){
				d="s";
				re=re+1;
			}
		}
		else if(d=="w"){
			if(y<ly){
				d="s";
				l=l+1;
			}
			else if(y>ly){
				d="n";
				r=r+1;
			}
			else if(x<lx){
				d="e";
				re=re+1;
			}
		}
		else if(d=="s"){
			if(x>lx){
				d="e";
				r=r+1;
			}
			else if(x<lx){
				d="w";
				l=l+1;
			}
			else if(y>ly){
				d="n";
				re=re+1;
			}
		}
		lx=x;
		ly=y;
	}
	cout<<l<<" "<<r<<" "<<re;
	return 0;
}
